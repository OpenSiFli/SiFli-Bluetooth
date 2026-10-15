/*
 * SPDX-FileCopyrightText: 2023-2025 SiFli Technologies(Nanjing) Co., Ltd
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#ifndef __BTS2_APP_AV_H
#define __BTS2_APP_AV_H

#include "rtconfig.h"

#ifdef CFG_AV

#ifdef AUDIO
    #include "audio_server.h"
#endif

#ifdef PKG_USING_AAC_DECODER_LIBFAAD
    #define CFG_AV_AAC
#endif

//!Configure the number of AAC codec
#ifdef CFG_AV_AAC
    #define MAX_NUM_LOCAL_SNK_AAC_SEIDS 2
#else
    #define MAX_NUM_LOCAL_SNK_AAC_SEIDS 0
#endif

//!Configure the number of SBC codec
#define MAX_NUM_LOCAL_SNK_SBC_SEIDS 2

#ifdef CFG_AV_SNK
    #define MAX_NUM_LOCAL_SNK_SEIDS (MAX_NUM_LOCAL_SNK_SBC_SEIDS + MAX_NUM_LOCAL_SNK_AAC_SEIDS)
#else
    #define MAX_NUM_LOCAL_SNK_SEIDS 0
#endif

#ifdef CFG_AV_SRC
    #define MAX_NUM_LOCAL_SRC_SEIDS 2
#else
    #define MAX_NUM_LOCAL_SRC_SEIDS 0
#endif

#define  FIXED_44_1_KHZ                        (0x2f)

#ifndef CFG_AV_SHARING
    #define  SINK_DATA_LIST_START_THRESHOLD    (8)
    #define  SINK_DATA_LIST_MAX_THRESHOLD      (16)
    #define  BIT_RATE_DEAFLUT                  (327)
#else
    #define  SINK_DATA_LIST_START_THRESHOLD    (10)
    #define  SINK_DATA_LIST_MAX_THRESHOLD      (30)
    #define  BIT_RATE_DEAFLUT                  (229)
#endif

#define  SINK_WRITE_CACHE_SIZE                 (12 * 1024)

#define MAX_NUM_LOCAL_SEIDS (MAX_NUM_LOCAL_SNK_SEIDS + MAX_NUM_LOCAL_SRC_SEIDS)

#define ASSIGN_TLABEL ((U8)(inst->tlabel++ % 16))

#define MAX_ACTS  3
#define MAX_CONNS 3

#define INITIATOR            (1)
#define ACPTOR               (0)

#define MAX_NUM_RMT_SEIDS    (10)

#define SBC_MEDIA_CODEC_SC_SIZE  (8)

//frequency
#define SBC_CAP_FREQ_16000       ((U8)0x80)
#define SBC_CAP_FREQ_32000       ((U8)0x40)
#define SBC_CAP_FREQ_44100       ((U8)0x20)
#define SBC_CAP_FREQ_48000       ((U8)0x10)
#define SBC_CAP_FREQ_MASK        ((U8)0xF0)

//channel mode
#define SBC_CAP_CHNL_MONO        ((U8)0x08)
#define SBC_CAP_CHNL_DUAL        ((U8)0x04)
#define SBC_CAP_CHNL_STEREO      ((U8)0x02)
#define SBC_CAP_CHNL_JOINT       ((U8)0x01)
#define SBC_CAP_CHNL_MASK        ((U8)0x0F)

//block size
#define SBC_CAP_BLOCK_4          ((U8)0x80)
#define SBC_CAP_BLOCK_8          ((U8)0x40)
#define SBC_CAP_BLOCK_12         ((U8)0x20)
#define SBC_CAP_BLOCK_16         ((U8)0x10)
#define SBC_CAP_BLOCK_MASK       ((U8)0xF0)

//subbands
#define SBC_CAP_SUBBAND_4        ((U8)0x08)
#define SBC_CAP_SUBBAND_8        ((U8)0x04)
#define SBC_CAP_SUBBAND_MASK     ((U8)0x0C)

//allocation method
#define SBC_CAP_ALLOC_SNR        ((U8)0x02)
#define SBC_CAP_ALLOC_LOUDNESS   ((U8)0x01)
#define SBC_CAP_ALLOC_MASK       ((U8)0x03)


#define AAC_MEDIA_CODEC_SC_SIZE  (10)
#define AV_DELAY_REPORT_SC_SIZE (2)
#define AV_MEDIA_TRASPORT_SIZE (2)
#define AV_CONTENT_PROTECTION_SIZE (4)

#define AAC_IE_CHNL_MODE_MASK    ((U8)0x0c)
#define AAC_IE_SAMPLE_FREQ_MASK  ((U8)0xF0)


#ifndef MAX_BUFF_SIZE
    #define MAX_BUFF_SIZE      (24 * 1024)
    #define MAX_AUDIO_LEN  MAX_BUFF_SIZE/2
#endif

#define BUF_CNT 4
#define BUF_LEN     (1024*18)
#define AV_PLAY_BUF_SIZE    (24 * 1024)
//#define DECODE_BUF_LEN  (1024*4)
#define DECODE_BUF_LEN  (5120)

#define BT_MUSIC_SAMPLERATE 44100

#define A2DP_START_CMD            (0)
#define A2DP_SUSPEND_CMD          (1)

typedef enum
{
    avidle,
    avdisced,
    avconned,
    avconned_open,
    avconned_streaming,
} avseid_st;


typedef enum
{
    BQB_BI_03_C = 0,
    BQB_BI_08_C,
    BQB_BI_10_C,
    BQB_BI_11_C,
    BQB_BI_12_C,
    BQB_BI_13_C,
    BQB_BI_14_C,
    BQB_BI_15_C,
    BQB_BI_16_C,
    BQB_BI_20_C,
    A2DP_SRC_AS_BV_01_I,
    A2DP_SRC_AS_BI_01_I,
    A2DP_SRC_AVP_BI_10_C,
    A2DP_SRC_AVP_BI_11_C,
    A2DP_SRC_AVP_BI_12_C,
    A2DP_SRC_AVP_BI_14_C,
    A2DP_SRC_AVP_BI_16_C,
    A2DP_SRC_AVP_BI_17_C,
    A2DP_SRC_AVP_BI_18_C,
    A2DP_SRC_AVP_BI_20_C,
    A2DP_SRC_AVP_BI_21_C,
    A2DP_SRC_AVP_BI_24_C,
    A2DP_SRC_AVP_BI_25_C,
    A2DP_SRC_AVP_BI_26_C,
    A2DP_SRC_AVP_BI_30_C,
    A2DP_SRC_AVP_BI_31_C,
    A2DP_SRC_AVP_BI_32_C,
    A2DP_SRC_AVP_BI_33_C,
    A2DP_SRC_CC_BV_09_I,
    A2DP_SRC_CC_BV_10_I,
    A2DP_SRC_REL_BV_01_I,
    A2DP_SRC_REL_BV_02_I,
    A2DP_SRC_SET_BV_01_I,
    A2DP_SRC_SET_BV_02_I,
    A2DP_SRC_SET_BV_03_I,
    A2DP_SRC_SET_BV_04_I,
    A2DP_SRC_SET_BV_05_I,
    A2DP_SRC_SET_BV_06_I,
    A2DP_SRC_SUS_BV_01_I,
    A2DP_SRC_SUS_BV_02_I,
    AVDTP_SRC_ACP_SIG_SMG_BI_05_C,
    AVDTP_SRC_ACP_SIG_SMG_BI_06_C,
    AVDTP_SRC_ACP_SIG_SMG_BI_09_C,
    AVDTP_SRC_ACP_SIG_SMG_BI_12_C,
    AVDTP_SRC_ACP_SIG_SMG_BI_15_C,
    AVDTP_SRC_ACP_SIG_SMG_BI_18_C,
    AVDTP_SRC_ACP_SIG_SMG_BI_21_C,
    AVDTP_SRC_ACP_SIG_SMG_BI_24_C,
    AVDTP_SRC_ACP_SIG_SMG_BI_27_C,
    AVDTP_SRC_ACP_SIG_SMG_BI_33_C,
    AVDTP_SNK_INT_SIG_SMG_BV_07_C,    //Decide whether to send get all capability.
    BQB_TEST_RESET = 0xff
} BQB_TEST;


#if defined(CFG_AV_SRC) && defined(AUDIO_USING_MANAGER)
typedef enum
{
    AVSRC_AUDIO_SER_IDLE,
    AVSRC_AUDIO_SER_OPEN,
} avsrc_audio_ser_st;
#endif // defined(CFG_AV_SRC) && defined(AUDIO_USING_MANAGER)

typedef struct list_hdr
{
    /// Pointer to next list_hdr
    struct list_hdr *next;
} list_hdr_t;

typedef struct
{
    U8 is_enbd;
    BTS2S_AV_SEID_INFO local_seid;
} local_seid_info_t;


#ifdef CFG_AV_SNK
/// struct of a list
typedef struct play_list
{
    /// pointer to first element of the list
    list_hdr_t *first;
    /// pointer to the last element
    list_hdr_t *last;
    uint32_t  cnt;
    uint32_t  cnt_th;
    uint32_t  full_num;
    uint32_t  empty_num;
    uint32_t  total_num;
} play_list_t;

typedef struct
{
    list_hdr_t hdr;
    U16  len;
} play_data_t;
#endif // CFG_AV_SRC

typedef struct
{
    U16 serv_cap_len;
    U8  *serv_cap_data; /* only bmalloc if not error */
} bts2_rmt_capa_t;

typedef struct
{
    BTS2E_SBC_CHNL_MODE chnl_mode;
    BTS2E_SBC_ALLOC_METHOD alloc_method;
    U16 sample_freq;
    U16 frmsize;
    U8  blocks;
    U8  subbands;
    U8  min_bitpool;
    U8  max_bitpool;
    U8  bit_pool;
    U8  chnls;
    U16 frms_per_payload;
    U16 bytes_per_encoding;
    U32 samples_per_l2c_frm;
    U32 bytes_to_rd;
    U32 bytes_per_sample;
} bts2_sbc_cfg;

#ifdef CFG_AV_AAC
typedef struct
{
    U16 sample_freq;
    U8  chnls;
    U32 bit_rate;
} bts2_aac_cfg;
#endif

#ifdef CFG_AV_SNK
typedef struct
{
    U8 slience_filter_enable;
    U8 slience_count;

    rt_sem_t buf_sem;
    U8  play_state;
    U8  a2dp_trigger;
    U8  codec;
    play_list_t playlist;
    U8  *decode_buf;
    U16 decode_buf_len;
#if defined(AUDIO_USING_MANAGER) && defined(AUDIO_BT_AUDIO)
    audio_client_t audio_client;
#endif
#if PKG_USING_VBE_DRC
    void *vbe;
    uint8_t *vbe_out;
#endif

    play_data_t *pt_curdata;
} bts2s_avsnk_inst_data;
#endif  // CFG_AV_SNK

typedef struct
{
    bts2_sbc_cfg act_cfg;
#ifdef CFG_AV_AAC
    bts2_aac_cfg act_aac_cfg;
#endif
    uint8_t local_seid_idx;
    U8 rmt_seid[MAX_NUM_RMT_SEIDS];
    bts2_rmt_capa_t rmt_capa[MAX_NUM_RMT_SEIDS];
    U16 conn_id;
    U16 cfg;  /* AV_AUDIO_SNK , AV_AUDIO_SRC*/
    avseid_st st;
    U8 role; /* INITIATOR, ACPTOR */
    U8 forcefully_suspended;
    U8 in_use;
    //?Can be optimized???
    U8 idx;
    U8 stream_hdl;
    U8 rmt_seid_idx;
    U8 is_suspend_cfg;
    U8 is_start_cfg;
    rt_timer_t discover_timer;
#ifdef BSP_BQB_TEST
    rt_timer_t close_timer;
#endif
    BTS2S_BD_ADDR av_rmt_addr;

#ifdef CFG_AV_SNK
    bts2s_avsnk_inst_data snk_data;
#endif
    U8 pending_cmd;
    BOOL suspend_pending;
    BOOL start_pending;
    U16 max_frm_size;
} bts2_av_conn;

#ifdef CFG_AV_SRC
typedef struct
{
    U32 m_sec_per_pkt;
    U32 u_sec_per_pkt;
    U32 u_sec_per_pkt_sum;
    S32 u_sec_sync_pkt_sum;
    S32 m_sec_time_4_next_pkt;
    U32 stream_frm_time_begin;
    U32 stream_frm_time_end;
#ifdef AUDIO_USING_MANAGER
    audio_device_input_callback input_cb;
    avsrc_audio_ser_st audio_state;
#endif
    U32 tid;
#ifdef CFG_AV_SHARING
    U8 *discard_data;
#endif
} bts2s_avsrc_inst_data;
#endif //CFG_AV_SRC

typedef struct
{
    bts2_av_conn con[MAX_CONNS];
    U32 time_stamp;
    U16 seq_no;
    U8  tlabel;
    U8  con_idx;
    BOOL close_pending;
    local_seid_info_t local_seid_info[MAX_NUM_LOCAL_SEIDS];
    U16 que_id;

#ifdef CFG_AV_SRC
    bts2s_avsrc_inst_data src_data;
#endif

} bts2s_av_inst_data;

#ifdef CFG_AV_SRC
    #include "bts2_app_av_src.h"
#endif

#ifdef CFG_AV_SNK
    #include "bts2_app_av_snk.h"
#endif

void bt_av_set_sbc_sample_freq(uint8_t freq_mask);
void bt_av_set_sbc_chnl_mode(uint8_t chnl_mask);
void bt_av_set_sbc_block_length(uint8_t block_mask);
void bt_av_set_sbc_subbands(uint8_t subband_mask);
void bt_av_set_sbc_alloc_method(uint8_t alloc_mask);
void bt_av_set_sbc_bitpool(uint8_t min_bp, uint8_t max_bp);

#ifdef CFG_AV_SNK
    extern U8 bt_avsnk_prepare_sbc(bts2s_av_inst_data *inst, U8 con_idx);
    extern U16 bt_avsnk_calculate_decode_buffer_size(bts2s_av_inst_data *inst, U8 con_idx);
    extern void bt_avsnk_hdl_disc_handler(bts2s_av_inst_data *inst, uint8_t con_idx);
    extern int8_t bt_avsnk_hdl_start_cfm(bts2s_av_inst_data *inst, uint8_t con_idx);
    extern void bt_avsnk_close_handler(bts2s_av_inst_data *inst, uint8_t con_idx);
    extern void bt_avsnk_abort_handler(bts2s_av_inst_data *inst, uint8_t con_idx);
    extern uint8_t bt_avsnk_hdl_start_ind(bts2s_av_inst_data *inst, BTS2S_AV_START_IND *msg, uint8_t con_idx);
    extern void bt_avsnk_hdl_suspend_ind(bts2s_av_inst_data *inst, uint8_t con_idx);
    extern void bt_avsnk_hdl_streamdata_ind(bts2s_av_inst_data *inst, uint8_t con_idx, BTS2S_AV_STREAM_DATA_IND *msg);
#endif

#ifdef CFG_AV_SRC
    extern U8 bt_avsrc_prepare_sbc(bts2s_av_inst_data *inst, U8 con_idx);
    extern void bt_avsrc_cal_time_next_pkt(bts2s_av_inst_data *inst, U8 con_idx, U8 frms, U32 *tmp_m_sec_per_pkt, U32 *tmp_u_sec_per_pkt);
    extern void bt_avsrc_hdl_disc_handler(bts2s_av_inst_data *inst, uint8_t con_idx);
    extern int8_t bt_avsrc_hdl_start_cfm(bts2s_av_inst_data *inst, uint8_t con_idx);
    extern uint8_t bt_avsrc_hdl_start_ind(bts2s_av_inst_data *inst, BTS2S_AV_START_IND *msg, uint8_t con_idx);
    extern int8_t bt_avsrc_hdl_streaming_start(bts2s_av_inst_data *inst, uint8_t con_idx);
    extern void bt_avsrc_hdl_suspend_ind(bts2s_av_inst_data *inst, uint8_t con_idx);
    extern void bt_avsrc_hdl_abort_ind(bts2s_av_inst_data *inst, uint8_t con_idx);
    extern void bt_avrc_close_handler(bts2s_av_inst_data *inst, uint8_t con_idx);
    extern BOOL bt_avrc_check_stream_state(void);
#endif

#ifdef AUDIO_USING_MANAGER
    extern void bt_av_start_stream_by_audio_server(uint8_t con_idx);
    extern void bt_av_suspend_stream_by_audio_server(uint8_t con_idx);
#endif

#ifdef CFG_AV_SNK
    void bt_av_snk_open(void);
    void bt_av_snk_close(void);
    void bt_av_unregister_sdp(U16 local_role);
    void bt_av_register_sdp(U16 local_role);
#endif

extern void bt_av_disconnect(uint8_t con_idx);
extern void bt_av_suspend_stream(uint8_t con_idx);
extern void bt_av_open_stream(void);
extern void bt_av_start_stream(uint8_t con_idx);
extern void bt_av_release_stream(uint8_t con_idx);
extern void bt_av_abort_stream(uint8_t con_idx);
extern void bt_av_get_cfg(uint8_t con_idx);
extern void bt_av_init(bts2_app_stru *bts2_app_data);
U8 bt_av_conn_check(void);
extern void bt_av_rel(void);
extern bts2s_av_inst_data *bt_av_get_inst_data(void);
extern void bt_av_msg_handler(bts2_app_stru *bts2_app_data);
extern void bt_av_conn(BTS2S_BD_ADDR *bd_addr, uint8_t peer_role);
void bt_av_set_slience_filter_enable(U8 enable, U8 con_idx);
U8 bt_av_get_slience_filter_enable(U8 con_idx);
U8 bt_av_get_a2dp_stream_state(BTS2S_BD_ADDR *bd_addr);
void bt_av_hdl_set_bqb_test(U8 value);
void bt_av_hdl_reset_bqb_test(void);
U8 bt_av_get_idx_from_cid(bts2s_av_inst_data *inst, U16 sought_cid);
U8 bt_av_get_sink_streaming_number(void);
U8 bt_av_get_src_streaming_number(void);
U8 bt_av_get_idx_from_shdl(bts2s_av_inst_data *inst, U8 shdl);
U8 bt_av_get_idx_from_addr(bts2s_av_inst_data *inst, BTS2S_BD_ADDR *bd_addr);
U8 bt_av_get_src_connected_number(void);
void bt_av_store_sbc_cfg(bts2_sbc_cfg *cfg, U8 *sbc_ie);

#else

#define bt_av_disconnect(con_idx)
#define bt_av_suspend_stream(con_idx)
#define bt_av_open_stream()
#define bt_av_start_stream(con_idx)
#define bt_av_release_stream(con_idx)
#define bt_av_abort_stream(con_idx)
#define bt_av_get_cfg(con_idx)
#define bt_av_init(bts2_app_data)
#define bt_av_conn_check() 0
#define bt_av_rel()
#define bt_av_get_inst_data() NULL
#define bt_av_msg_handler(bts2_app_data)
#define bt_av_conn(bd_addr,peer_role)
#define bt_av_set_slience_filter_enable(enable)
#define bt_av_get_slience_filter_enable() 0
#define bt_av_get_a2dp_stream_state(BTS2S_BD_ADDR) 0
#define bt_av_hdl_set_bqb_test(value)
#define bt_av_hdl_reset_bqb_test()

#endif //defined(CFG_AV)

#endif //__BTS2_APP_AV_H


