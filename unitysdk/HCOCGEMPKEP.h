#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCOCGEMPKEP_PNMIPMALLBB.h"
#include "unitysdk/IPOKDFDCBNE.h"
#include "unitysdk/System/Object.h"

class HCOCGEMPKEP_HILGKCEDFJC;
namespace MoleMole { class ConfigDownloader; }
namespace System { class Exception; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Action_4; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::Threading { class ManualResetEvent; }

#define HCOCGEMPKEP_AAHFOLNFNKI_OFFSET UNITYSDK_OFFSET(0x17E37B10)
#define HCOCGEMPKEP_ADDDOWNLOAD_OFFSET UNITYSDK_OFFSET(0x17E36160)
#define HCOCGEMPKEP_AEAKPHIPFBC_OFFSET UNITYSDK_OFFSET(0x17E362E0)
#define HCOCGEMPKEP_ANHMGKBLPNM_OFFSET UNITYSDK_OFFSET(0x17E3A4D0)
#define HCOCGEMPKEP_AOEPKMEHHAH_OFFSET UNITYSDK_OFFSET(0x17E3B0D0)
#define HCOCGEMPKEP_BBIJOLJNOJO_OFFSET UNITYSDK_OFFSET(0x17E3B1F0)
#define HCOCGEMPKEP_BDNDJILCNFF_OFFSET UNITYSDK_OFFSET(0x17E3B0C0)
#define HCOCGEMPKEP_BLGHPPEKHEI_OFFSET UNITYSDK_OFFSET(0x17E37B20)
#define HCOCGEMPKEP_BPFFKJFGFFC_OFFSET UNITYSDK_OFFSET(0x17E3A140)
#define HCOCGEMPKEP_CAPHHLBMLOP_OFFSET UNITYSDK_OFFSET(0x17E3A390)
#define HCOCGEMPKEP_CFHOGCCPDPJ_OFFSET UNITYSDK_OFFSET(0x17E39400)
#define HCOCGEMPKEP_CIHCJPPINOB_OFFSET UNITYSDK_OFFSET(0x17E39750)
#define HCOCGEMPKEP_CLKAGCLHLNA_OFFSET UNITYSDK_OFFSET(0x17E3A520)
#define HCOCGEMPKEP_CLOSE_OFFSET UNITYSDK_OFFSET(0x17E36F30)
#define HCOCGEMPKEP_DDPPDEFLMOB_OFFSET UNITYSDK_OFFSET(0x17E37BC0)
#define HCOCGEMPKEP_DHEGGDGNAHH_OFFSET UNITYSDK_OFFSET(0x17E39BF0)
#define HCOCGEMPKEP_DHHGMLMDMMB_OFFSET UNITYSDK_OFFSET(0x17E37AF0)
#define HCOCGEMPKEP_DMFBHAHCANP_OFFSET UNITYSDK_OFFSET(0x17E37BB0)
#define HCOCGEMPKEP_DMKKEHILBLK_OFFSET UNITYSDK_OFFSET(0x17E373E0)
#define HCOCGEMPKEP_ECADNJNBHAI_OFFSET UNITYSDK_OFFSET(0x17E3A160)
#define HCOCGEMPKEP_EFBKFBHKDAL_OFFSET UNITYSDK_OFFSET(0x17E3A4C0)
#define HCOCGEMPKEP_FCAKOEMNKAL_OFFSET UNITYSDK_OFFSET(0x17E37210)
#define HCOCGEMPKEP_FMIACDMENLP_OFFSET UNITYSDK_OFFSET(0x17E3ACA0)
#define HCOCGEMPKEP_GDCCOCOIJDI_OFFSET UNITYSDK_OFFSET(0x17E39210)
#define HCOCGEMPKEP_GETTOTALDOWNLOADEDSIZE_OFFSET UNITYSDK_OFFSET(0x17E36D90)
#define HCOCGEMPKEP_GETTOTALDOWNLOADSIZE_OFFSET UNITYSDK_OFFSET(0x17E36E50)
#define HCOCGEMPKEP_GETTOTALNEEDDOWNLOADSIZE_OFFSET UNITYSDK_OFFSET(0x17E37370)
#define HCOCGEMPKEP_GET_ISENABLEVERIFIER_OFFSET UNITYSDK_OFFSET(0x17E36140)
#define HCOCGEMPKEP_GET_ISSHOWALIVEKEEPER_OFFSET UNITYSDK_OFFSET(0x17E36120)
#define HCOCGEMPKEP_GET_ONFAILED_OFFSET UNITYSDK_OFFSET(0x17E35F00)
#define HCOCGEMPKEP_GET_ONFINISHED_OFFSET UNITYSDK_OFFSET(0x17E35EE0)
#define HCOCGEMPKEP_GET_ONUPDATEDELTA_OFFSET UNITYSDK_OFFSET(0x17E35EC0)
#define HCOCGEMPKEP_GET_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x17E35EA0)
#define HCOCGEMPKEP_GET_ONWEBRESPONSE_OFFSET UNITYSDK_OFFSET(0x17E35E80)
#define HCOCGEMPKEP_GIMAHLENHCL_OFFSET UNITYSDK_OFFSET(0x17E3AD80)
#define HCOCGEMPKEP_GKIKGBGNBMJ_OFFSET UNITYSDK_OFFSET(0x17E39410)
#define HCOCGEMPKEP_GKKCLMNLPPD_OFFSET UNITYSDK_OFFSET(0x17E376A0)
#define HCOCGEMPKEP_GPANCHPPIJJ_OFFSET UNITYSDK_OFFSET(0x17E379F0)
#define HCOCGEMPKEP_HCIHMGHLNHO_OFFSET UNITYSDK_OFFSET(0x17E39180)
#define HCOCGEMPKEP_HCODHLHMHFL_OFFSET UNITYSDK_OFFSET(0x17E3A170)
#define HCOCGEMPKEP_HOGABAEOJCC_OFFSET UNITYSDK_OFFSET(0x17E3B2E0)
#define HCOCGEMPKEP_HPAOJAOGNGG_OFFSET UNITYSDK_OFFSET(0x17E3A020)
#define HCOCGEMPKEP_IBKDAACBIKA_1_OFFSET UNITYSDK_OFFSET(0x17E3AE40)
#define HCOCGEMPKEP_IBKDAACBIKA_OFFSET UNITYSDK_OFFSET(0x17E37BF0)
#define HCOCGEMPKEP_IHLELAFJNDH_OFFSET UNITYSDK_OFFSET(0x17E3A150)
#define HCOCGEMPKEP_ISDONE_OFFSET UNITYSDK_OFFSET(0x17E372C0)
#define HCOCGEMPKEP_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x17E37320)
#define HCOCGEMPKEP_JGMBIOCDPFL_OFFSET UNITYSDK_OFFSET(0x17E3B0A0)
#define HCOCGEMPKEP_JNBHMJJHJAF_OFFSET UNITYSDK_OFFSET(0x17E3B0E0)
#define HCOCGEMPKEP_KGGPPKOEAHL_OFFSET UNITYSDK_OFFSET(0x17E36D40)
#define HCOCGEMPKEP_KJMOELAKMNH_OFFSET UNITYSDK_OFFSET(0x17E3A530)
#define HCOCGEMPKEP_KLDIKIDNNKH_OFFSET UNITYSDK_OFFSET(0x17E39000)
#define HCOCGEMPKEP_KNNMBCBJLJI_OFFSET UNITYSDK_OFFSET(0x17E373D0)
#define HCOCGEMPKEP_KPOPJEGPKEI_OFFSET UNITYSDK_OFFSET(0x17E37BE0)
#define HCOCGEMPKEP_LBANAKBFOJM_OFFSET UNITYSDK_OFFSET(0x17E37BA0)
#define HCOCGEMPKEP_LFNBNCBAMBE_OFFSET UNITYSDK_OFFSET(0x17E37BD0)
#define HCOCGEMPKEP_NGLKLHHNECG_OFFSET UNITYSDK_OFFSET(0x17E3B0B0)
#define HCOCGEMPKEP_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x17E36520)
#define HCOCGEMPKEP_ODOHMHAKFBM_OFFSET UNITYSDK_OFFSET(0x17E39330)
#define HCOCGEMPKEP_OHIBPLBPOJI_OFFSET UNITYSDK_OFFSET(0x17E37B00)
#define HCOCGEMPKEP_OMBPLHMKKOH_OFFSET UNITYSDK_OFFSET(0x17E39C00)
#define HCOCGEMPKEP_PAUSE_OFFSET UNITYSDK_OFFSET(0x17E370A0)
#define HCOCGEMPKEP_PEEBJLNFNBC_OFFSET UNITYSDK_OFFSET(0x17E36660)
#define HCOCGEMPKEP_PGOPDKOLLPH_OFFSET UNITYSDK_OFFSET(0x17E38EB0)
#define HCOCGEMPKEP_PKCOIABKLKG_OFFSET UNITYSDK_OFFSET(0x17E3A030)
#define HCOCGEMPKEP_PLCDLHHABAK_OFFSET UNITYSDK_OFFSET(0x17E39EC0)
#define HCOCGEMPKEP_SET_ISENABLEVERIFIER_OFFSET UNITYSDK_OFFSET(0x17E36150)
#define HCOCGEMPKEP_SET_ISSHOWALIVEKEEPER_OFFSET UNITYSDK_OFFSET(0x17E36130)
#define HCOCGEMPKEP_SET_ONFAILED_OFFSET UNITYSDK_OFFSET(0x17E35F10)
#define HCOCGEMPKEP_SET_ONFINISHED_OFFSET UNITYSDK_OFFSET(0x17E35EF0)
#define HCOCGEMPKEP_SET_ONUPDATEDELTA_OFFSET UNITYSDK_OFFSET(0x17E35ED0)
#define HCOCGEMPKEP_SET_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x17E35EB0)
#define HCOCGEMPKEP_SET_ONWEBRESPONSE_OFFSET UNITYSDK_OFFSET(0x17E35E90)
#define HCOCGEMPKEP_START_OFFSET UNITYSDK_OFFSET(0x17E36370)
#define HCOCGEMPKEP_UNPAUSE_OFFSET UNITYSDK_OFFSET(0x17E37150)
#define HCOCGEMPKEP_UPDATE_OFFSET UNITYSDK_OFFSET(0x17E36A30)
#define HCOCGEMPKEP__CTOR_OFFSET UNITYSDK_OFFSET(0x17E35F20)

inline static constexpr unsigned int HCOCGEMPKEP_TypeDefinitionIndex = 78729;

class HCOCGEMPKEP : public ::System::Object
{
public:
	// static const ::System::String* OHBGBDLPLKH; // 0x0
	::System::Collections::Generic::List_1<::System::Object*>* _JPLIKEEHNGB_k__BackingField; // 0x10
	::System::Action_1<::System::Boolean>* FJEOFAEJIPG; // 0x18
	::System::Action_2<::System::Single, ::System::Int64>* _NEPDLDCHLNB_k__BackingField; // 0x20
	::System::Action_4<::System::Int64, ::System::Int64, ::System::Single, ::System::Single>* _BKLMLBHCKAK_k__BackingField; // 0x28
	::System::Action_1<::System::Object*>* OOFIKBFIEBP; // 0x30
	::System::Threading::ManualResetEvent* IDMEEIMFCKI; // 0x38
	::System::Action_2<::System::String*, ::System::Boolean>* _BHJPMAJEGBJ_k__BackingField; // 0x40
	::System::Collections::Generic::Queue_1<::System::Object*>* IMBLKNHFONJ; // 0x48
	::System::Action_3<::System::Int32, ::System::String*, ::System::Action_1<::System::Boolean>*>* _FGBCPGHBJII_k__BackingField; // 0x50
	::System::Action_1<::System::Object*>* CBGOODGPDGN; // 0x58
	::System::Collections::Generic::Queue_1<::System::Single>* EMMJLNBABMD; // 0x60
	::System::Action_1<::System::Object*>* EADFBBOJJED; // 0x68
	::System::Action_1<::System::Int64>* _LCBMEPJCFEK_k__BackingField; // 0x70
	::System::Collections::Generic::Queue_1<::System::Object*>* HFHFLIKEMBI; // 0x78
	::System::Action_1<::System::Object*>* ODGGPKOEMNE; // 0x80
	::System::Exception* _OPPIFCFLHPO_k__BackingField; // 0x88
	::System::Int32 MLGNONBLCMA; // 0x90
	::System::Int32 _EOPPPJCOLND_k__BackingField; // 0x94
	::System::Int32 KJHCKMKBBCF; // 0x98
	::System::Int32 DJNICJDPLIM; // 0x9C
	::System::Int64 BGPHPJLKDGE; // 0xA0
	::System::Int64 BGJAPBDPKNB; // 0xA8
	::System::Int64 JHILGBNHFBI; // 0xB0
	::System::Int32 PLNJGMFAAED; // 0xB8
	::HCOCGEMPKEP_PNMIPMALLBB _CIDFEOEPHML_k__BackingField; // 0xBC
	::System::Boolean _EHJFLDPKFLD_k__BackingField; // 0xC0
	::System::Boolean _MDDJKAILBPN_k__BackingField; // 0xC1
	::System::Boolean _CLJMMMEMEMI_k__BackingField; // 0xC2
	::System::Byte _padding0[0x1];
	::System::Int32 FEKKAPCNMAC; // 0xC4
	::System::Int32 GODDEMBFMNH; // 0xC8
	::IPOKDFDCBNE _FNMEJLANPGE_k__BackingField; // 0xCC
	::System::Single ABDILKNCGKF; // 0xD0
	::System::Boolean _FCFFIOFPIGB_k__BackingField; // 0xD4
	::System::Boolean _FMNFFKGLNMG_k__BackingField; // 0xD5
	::System::Boolean _LKHELKIIIMF_k__BackingField; // 0xD6
	::System::Boolean _EJAFPJCEIPD_k__BackingField; // 0xD7
	::System::Int32 _BOMDEHAIKNG_k__BackingField; // 0xD8
	::System::Single KDAFECCOGAL; // 0xDC
	::System::Single OEOOFAAFFPA; // 0xE0
	::System::Int32 LPCACBIBPJM; // 0xE4

	::System::Void _ctor(::System::Int32 EGFJJOJFHOO, ::MoleMole::ConfigDownloader* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::ConfigDownloader*))((::PBYTE)hIl2Cpp + HCOCGEMPKEP__CTOR_OFFSET))(this, EGFJJOJFHOO, HBJOMBHDEDL);
	}

	::System::Action_2<::System::String*, ::System::Boolean>* get_onWebResponse()
	{
		return ((::System::Action_2<::System::String*, ::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_GET_ONWEBRESPONSE_OFFSET))(this);
	}

	::System::Void set_onWebResponse(::System::Action_2<::System::String*, ::System::Boolean>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::String*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_SET_ONWEBRESPONSE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Action_4<::System::Int64, ::System::Int64, ::System::Single, ::System::Single>* get_onUpdate()
	{
		return ((::System::Action_4<::System::Int64, ::System::Int64, ::System::Single, ::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_GET_ONUPDATE_OFFSET))(this);
	}

	::System::Void set_onUpdate(::System::Action_4<::System::Int64, ::System::Int64, ::System::Single, ::System::Single>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_4<::System::Int64, ::System::Int64, ::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_SET_ONUPDATE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Action_2<::System::Single, ::System::Int64>* get_onUpdateDelta()
	{
		return ((::System::Action_2<::System::Single, ::System::Int64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_GET_ONUPDATEDELTA_OFFSET))(this);
	}

	::System::Void set_onUpdateDelta(::System::Action_2<::System::Single, ::System::Int64>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Single, ::System::Int64>*))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_SET_ONUPDATEDELTA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Action_1<::System::Int64>* get_onFinished()
	{
		return ((::System::Action_1<::System::Int64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_GET_ONFINISHED_OFFSET))(this);
	}

	::System::Void set_onFinished(::System::Action_1<::System::Int64>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int64>*))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_SET_ONFINISHED_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Action_3<::System::Int32, ::System::String*, ::System::Action_1<::System::Boolean>*>* get_onFailed()
	{
		return ((::System::Action_3<::System::Int32, ::System::String*, ::System::Action_1<::System::Boolean>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_GET_ONFAILED_OFFSET))(this);
	}

	::System::Void set_onFailed(::System::Action_3<::System::Int32, ::System::String*, ::System::Action_1<::System::Boolean>*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_3<::System::Int32, ::System::String*, ::System::Action_1<::System::Boolean>*>*))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_SET_ONFAILED_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean get_IsShowAliveKeeper()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_GET_ISSHOWALIVEKEEPER_OFFSET))(this);
	}

	::System::Void set_IsShowAliveKeeper(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_SET_ISSHOWALIVEKEEPER_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean get_IsEnableVerifier()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_GET_ISENABLEVERIFIER_OFFSET))(this);
	}

	::System::Void set_IsEnableVerifier(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_SET_ISENABLEVERIFIER_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void AddDownload(::System::String* JKCPBPLHCBD, ::System::String* PNMFOKAHPHG, ::System::String* HBPPPKFOIGJ, ::System::Int64 FPKAHLPGPBG, ::System::String* GLLAIPEBPGB, ::System::String* IONEGBDHDDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Int64, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_ADDDOWNLOAD_OFFSET))(this, JKCPBPLHCBD, PNMFOKAHPHG, HBPPPKFOIGJ, FPKAHLPGPBG, GLLAIPEBPGB, IONEGBDHDDC);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_START_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_UPDATE_OFFSET))(this);
	}

	::System::Void Close()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_CLOSE_OFFSET))(this);
	}

	::System::Void Pause()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_PAUSE_OFFSET))(this);
	}

	::System::Void UnPause()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_UNPAUSE_OFFSET))(this);
	}

	::System::Boolean IsDone()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_ISDONE_OFFSET))(this);
	}

	::System::Boolean IsFinished()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_ISFINISHED_OFFSET))(this);
	}

	::System::Int64 GetTotalDownloadSize()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_GETTOTALDOWNLOADSIZE_OFFSET))(this);
	}

	::System::Int64 GetTotalDownloadedSize()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_GETTOTALDOWNLOADEDSIZE_OFFSET))(this);
	}

	::System::Int64 GetTotalNeedDownloadSize()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_GETTOTALNEEDDOWNLOADSIZE_OFFSET))(this);
	}

	::System::Void KNNMBCBJLJI(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_KNNMBCBJLJI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DMKKEHILBLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_DMKKEHILBLK_OFFSET))(this);
	}

	::System::Boolean DHHGMLMDMMB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_DHHGMLMDMMB_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void OHIBPLBPOJI(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_OHIBPLBPOJI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void AAHFOLNFNKI(::System::Collections::Generic::List_1<::System::Object*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_AAHFOLNFNKI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BLGHPPEKHEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_BLGHPPEKHEI_OFFSET))(this);
	}

	::System::Void LBANAKBFOJM(::IPOKDFDCBNE HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IPOKDFDCBNE))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_LBANAKBFOJM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DMFBHAHCANP(::System::Exception* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_DMFBHAHCANP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean DDPPDEFLMOB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_DDPPDEFLMOB_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Object*>* LFNBNCBAMBE()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_LFNBNCBAMBE_OFFSET))(this);
	}

	::System::Void KPOPJEGPKEI(::HCOCGEMPKEP_PNMIPMALLBB HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::HCOCGEMPKEP_PNMIPMALLBB))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_KPOPJEGPKEI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IBKDAACBIKA(::HCOCGEMPKEP_HILGKCEDFJC* KPABMAGOHMB, ::Il2CppArray<::System::Byte>* EBKGGGDEHMD)
	{
		return ((::System::Void(*)(::PVOID, ::HCOCGEMPKEP_HILGKCEDFJC*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_IBKDAACBIKA_OFFSET))(this, KPABMAGOHMB, EBKGGGDEHMD);
	}

	::System::Boolean CFHOGCCPDPJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_CFHOGCCPDPJ_OFFSET))(this);
	}

	::System::Void GKIKGBGNBMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_GKIKGBGNBMJ_OFFSET))(this);
	}

	::System::Void PEEBJLNFNBC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_PEEBJLNFNBC_OFFSET))(this);
	}

	::System::Int32 DHEGGDGNAHH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_DHEGGDGNAHH_OFFSET))(this);
	}

	::System::Void OMBPLHMKKOH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_OMBPLHMKKOH_OFFSET))(this);
	}

	::System::Int32 HPAOJAOGNGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_HPAOJAOGNGG_OFFSET))(this);
	}

	::System::Int64 PKCOIABKLKG()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_PKCOIABKLKG_OFFSET))(this);
	}

	::System::Boolean BPFFKJFGFFC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_BPFFKJFGFFC_OFFSET))(this);
	}

	::System::String* HCIHMGHLNHO(::HCOCGEMPKEP_HILGKCEDFJC* KPABMAGOHMB)
	{
		return ((::System::String*(*)(::PVOID, ::HCOCGEMPKEP_HILGKCEDFJC*))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_HCIHMGHLNHO_OFFSET))(this, KPABMAGOHMB);
	}

	::System::Void IHLELAFJNDH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_IHLELAFJNDH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Exception* ECADNJNBHAI()
	{
		return ((::System::Exception*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_ECADNJNBHAI_OFFSET))(this);
	}

	::System::Int64 KGGPPKOEAHL()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_KGGPPKOEAHL_OFFSET))(this);
	}

	::System::String* PGOPDKOLLPH(::System::String* DAGEELGHECN)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_PGOPDKOLLPH_OFFSET))(this, DAGEELGHECN);
	}

	::System::Void CIHCJPPINOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_CIHCJPPINOB_OFFSET))(this);
	}

	::System::Single CAPHHLBMLOP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_CAPHHLBMLOP_OFFSET))(this);
	}

	::System::Boolean EFBKFBHKDAL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_EFBKFBHKDAL_OFFSET))(this);
	}

	::System::Single ANHMGKBLPNM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_ANHMGKBLPNM_OFFSET))(this);
	}

	::System::Void GPANCHPPIJJ(::HCOCGEMPKEP_PNMIPMALLBB BAOFJNDGGCL, ::System::Int32 DLJMODDIHLD, ::System::Exception* KJFHGKIHJCF)
	{
		return ((::System::Void(*)(::PVOID, ::HCOCGEMPKEP_PNMIPMALLBB, ::System::Int32, ::System::Exception*))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_GPANCHPPIJJ_OFFSET))(this, BAOFJNDGGCL, DLJMODDIHLD, KJFHGKIHJCF);
	}

	::IPOKDFDCBNE CLKAGCLHLNA()
	{
		return ((::IPOKDFDCBNE(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_CLKAGCLHLNA_OFFSET))(this);
	}

	::System::Void KJMOELAKMNH(::HCOCGEMPKEP_HILGKCEDFJC* KPABMAGOHMB, ::Il2CppArray<::System::Byte>* EBKGGGDEHMD)
	{
		return ((::System::Void(*)(::PVOID, ::HCOCGEMPKEP_HILGKCEDFJC*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_KJMOELAKMNH_OFFSET))(this, KPABMAGOHMB, EBKGGGDEHMD);
	}

	::System::Int32 GIMAHLENHCL(::System::Exception* MEGOHELLPMP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_GIMAHLENHCL_OFFSET))(this, MEGOHELLPMP);
	}

	::System::Void IBKDAACBIKA_1(::System::Collections::Generic::List_1<::System::Object*>* DLFAPGEGNCI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_IBKDAACBIKA_1_OFFSET))(this, DLFAPGEGNCI);
	}

	::System::Void GKKCLMNLPPD(::HCOCGEMPKEP_HILGKCEDFJC* KPABMAGOHMB, ::Il2CppArray<::System::Byte>* EBKGGGDEHMD)
	{
		return ((::System::Void(*)(::PVOID, ::HCOCGEMPKEP_HILGKCEDFJC*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_GKKCLMNLPPD_OFFSET))(this, KPABMAGOHMB, EBKGGGDEHMD);
	}

	::HCOCGEMPKEP_PNMIPMALLBB JGMBIOCDPFL()
	{
		return ((::HCOCGEMPKEP_PNMIPMALLBB(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_JGMBIOCDPFL_OFFSET))(this);
	}

	::System::Void NGLKLHHNECG(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_NGLKLHHNECG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BDNDJILCNFF(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_BDNDJILCNFF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void AOEPKMEHHAH(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_AOEPKMEHHAH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PLCDLHHABAK(::HCOCGEMPKEP_HILGKCEDFJC* KPABMAGOHMB, ::Il2CppArray<::System::Byte>* EBKGGGDEHMD)
	{
		return ((::System::Void(*)(::PVOID, ::HCOCGEMPKEP_HILGKCEDFJC*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_PLCDLHHABAK_OFFSET))(this, KPABMAGOHMB, EBKGGGDEHMD);
	}

	::System::Int64 JNBHMJJHJAF()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_JNBHMJJHJAF_OFFSET))(this);
	}

	::System::Boolean FMIACDMENLP(::System::String* NEMKIJAJPDC, ::Il2CppArray<::System::String*>* HHPDALDIOKL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_FMIACDMENLP_OFFSET))(this, NEMKIJAJPDC, HHPDALDIOKL);
	}

	::System::Single BBIJOLJNOJO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_BBIJOLJNOJO_OFFSET))(this);
	}

	::System::String* GDCCOCOIJDI(::System::String* LOPEAPBIEHF, ::System::String* BIAKDAAAOMP)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_GDCCOCOIJDI_OFFSET))(this, LOPEAPBIEHF, BIAKDAAAOMP);
	}

	::System::Int32 KLDIKIDNNKH(::System::Exception* MEGOHELLPMP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_KLDIKIDNNKH_OFFSET))(this, MEGOHELLPMP);
	}

	::System::Void AEAKPHIPFBC(::HCOCGEMPKEP_HILGKCEDFJC* KPABMAGOHMB)
	{
		return ((::System::Void(*)(::PVOID, ::HCOCGEMPKEP_HILGKCEDFJC*))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_AEAKPHIPFBC_OFFSET))(this, KPABMAGOHMB);
	}

	::System::Boolean ODOHMHAKFBM(::System::String* EILEAKJCHOA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_ODOHMHAKFBM_OFFSET))(this, EILEAKJCHOA);
	}

	::System::Int64 HCODHLHMHFL(::System::String* PNMFOKAHPHG, ::Il2CppArray<::System::String*>* HHPDALDIOKL)
	{
		return ((::System::Int64(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_HCODHLHMHFL_OFFSET))(this, PNMFOKAHPHG, HHPDALDIOKL);
	}

	::System::Void FCAKOEMNKAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_FCAKOEMNKAL_OFFSET))(this);
	}

	::System::Void HOGABAEOJCC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_HOGABAEOJCC_OFFSET))(this, HNKPIJBBEMN);
	}
};
