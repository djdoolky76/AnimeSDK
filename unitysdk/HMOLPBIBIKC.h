#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DHPCOIIHDDH.h"
#include "unitysdk/Foundation/ViewObject/EViewObjectComponentFeatureEvent.h"
#include "unitysdk/HMOLPBIBIKC_DJCBKLILFDM.h"
#include "unitysdk/HOGMFLIBMLK.h"
#include "unitysdk/JKKEIGCFOJN.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/OEMEGCMGNKK.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class BFAELJJHGPK;
class HJHDHIOGGAI;
class MMOPEGONCLP;
namespace MoleMole::Config { class ConfigMonsterAlertTrait; }
namespace MoleMole::Config { class ConfigMonsterDefaultTrait; }
namespace System { class EventArgs; }
namespace System::Threading { class CancellationTokenSource; }

#define HMOLPBIBIKC_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x11B8A070)
#define HMOLPBIBIKC_BLNNDJPPHEL_OFFSET UNITYSDK_OFFSET(0x11B8A810)
#define HMOLPBIBIKC_CDOHNFKNHII_OFFSET UNITYSDK_OFFSET(0x11B89FF0)
#define HMOLPBIBIKC_DAKCFEFBGFD_OFFSET UNITYSDK_OFFSET(0x11B8A080)
#define HMOLPBIBIKC_DKNNJJLNIHN_OFFSET UNITYSDK_OFFSET(0x11B89920)
#define HMOLPBIBIKC_DPFLFAFIGHB_OFFSET UNITYSDK_OFFSET(0x11B89DB0)
#define HMOLPBIBIKC_EEDPKOFJNEM_OFFSET UNITYSDK_OFFSET(0x11B88B50)
#define HMOLPBIBIKC_EFPPHCNLJCH_OFFSET UNITYSDK_OFFSET(0x11B8A870)
#define HMOLPBIBIKC_HDLBANIGDAK_OFFSET UNITYSDK_OFFSET(0x11B8A750)
#define HMOLPBIBIKC_IALBMEIHIML_OFFSET UNITYSDK_OFFSET(0x11B89390)
#define HMOLPBIBIKC_JLFEPEKDPDN_OFFSET UNITYSDK_OFFSET(0x11B8A000)
#define HMOLPBIBIKC_LIHHEPMOJMD_OFFSET UNITYSDK_OFFSET(0x11B87AD0)
#define HMOLPBIBIKC_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x11B8A060)
#define HMOLPBIBIKC_MPFNOPELNAA_OFFSET UNITYSDK_OFFSET(0x11B89DA0)
#define HMOLPBIBIKC_OEDAIPIIENB_OFFSET UNITYSDK_OFFSET(0x11B8A090)
#define HMOLPBIBIKC_OEOHJANOBLH_OFFSET UNITYSDK_OFFSET(0x11B87CD0)
#define HMOLPBIBIKC_OJJJGFLLELB_OFFSET UNITYSDK_OFFSET(0x11B8A5D0)
#define HMOLPBIBIKC_ONATTACH_OFFSET UNITYSDK_OFFSET(0x11B87980)
#define HMOLPBIBIKC_ONCDBIIGEOK_OFFSET UNITYSDK_OFFSET(0x11B882C0)
#define HMOLPBIBIKC_ONDETACH_OFFSET UNITYSDK_OFFSET(0x11B88970)
#define HMOLPBIBIKC_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x11B88270)
#define HMOLPBIBIKC_ONENABLE_OFFSET UNITYSDK_OFFSET(0x11B87B20)
#define HMOLPBIBIKC_ONEVENT_OFFSET UNITYSDK_OFFSET(0x11B88A80)
#define HMOLPBIBIKC_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x11B87850)
#define HMOLPBIBIKC_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x11B8A860)
#define HMOLPBIBIKC_RECEIVEFEATUREEVENT_OFFSET UNITYSDK_OFFSET(0x11B890A0)
#define HMOLPBIBIKC__CCTOR_OFFSET UNITYSDK_OFFSET(0x11B88ED0)
#define HMOLPBIBIKC__CTOR_OFFSET UNITYSDK_OFFSET(0x11B89D60)

inline static constexpr unsigned int HMOLPBIBIKC_TypeDefinitionIndex = 96730;

class HMOLPBIBIKC
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_KIEJKPDDFND()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HMOLPBIBIKC_TypeDefinitionIndex)->GetStaticField(0x13400);
	}
	::MoleMole::Config::ConfigMonsterDefaultTrait* GPIFBFKHIMJ; // 0x28
	::BFAELJJHGPK* DDJIIFHNKII; // 0x30
	::DHPCOIIHDDH OEPNLHAABMB; // 0x38
	::MoleMole::Config::ConfigMonsterAlertTrait* AODDPOGDFLP; // 0x48
	::MMOPEGONCLP* OHKBDKNKBNA; // 0x50
	::MoleMole::EntityHandle FAACCLBKKIK; // 0x58
	::System::Threading::CancellationTokenSource* FFJCHELOKPG; // 0x68
	::OEMEGCMGNKK DGLCHHJLIJE; // 0x70
	::System::Int32 OBEJKGIBHDD; // 0x78
	::System::UInt32 DLKKHOMHEIK; // 0x7C
	::System::Int32 EFODLHICFPM; // 0x80
	::System::Boolean POKBKEKEMON; // 0x84
	::System::Boolean JCMOBGJIJFM; // 0x85
	::System::Boolean IALGILPNGKB; // 0x86
	::System::Byte _padding0[0x1];
	::System::Int32 NBOAGIIONDD; // 0x88
	::System::Int32 IFBJDKGJKPE; // 0x8C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HMOLPBIBIKC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMOLPBIBIKC__CTOR_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMOLPBIBIKC_ONRECYCLE_OFFSET))(this);
	}

	::System::Void OnAttach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMOLPBIBIKC_ONATTACH_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMOLPBIBIKC_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMOLPBIBIKC_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnDetach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMOLPBIBIKC_ONDETACH_OFFSET))(this);
	}

	::System::Void OnEvent(::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HMOLPBIBIKC_ONEVENT_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void ReceiveFeatureEvent(::Foundation::ViewObject::EViewObjectComponentFeatureEvent CKIBKCOOHPF, ::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HMOLPBIBIKC_RECEIVEFEATUREEVENT_OFFSET))(this, CKIBKCOOHPF, HICIJLFGCNL);
	}

	::System::Void MPFNOPELNAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMOLPBIBIKC_MPFNOPELNAA_OFFSET))(this);
	}

	::System::Void LIHHEPMOJMD(::HMOLPBIBIKC_DJCBKLILFDM BOHHPFLHGNP)
	{
		return ((::System::Void(*)(::PVOID, ::HMOLPBIBIKC_DJCBKLILFDM))((::PBYTE)hIl2Cpp + HMOLPBIBIKC_LIHHEPMOJMD_OFFSET))(this, BOHHPFLHGNP);
	}

	::System::Void ONCDBIIGEOK(::JKKEIGCFOJN LCADOFDDBIM)
	{
		return ((::System::Void(*)(::PVOID, ::JKKEIGCFOJN))((::PBYTE)hIl2Cpp + HMOLPBIBIKC_ONCDBIIGEOK_OFFSET))(this, LCADOFDDBIM);
	}

	::System::Void CDOHNFKNHII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMOLPBIBIKC_CDOHNFKNHII_OFFSET))(this);
	}

	::System::Void EEDPKOFJNEM(::System::UInt32 PLFHJGJKELH)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HMOLPBIBIKC_EEDPKOFJNEM_OFFSET))(this, PLFHJGJKELH);
	}

	::System::Void DPFLFAFIGHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMOLPBIBIKC_DPFLFAFIGHB_OFFSET))(this);
	}

	::System::Void JLFEPEKDPDN(::Foundation::ViewObject::EViewObjectComponentFeatureEvent JHCNJMPAMGC, ::System::EventArgs* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HMOLPBIBIKC_JLFEPEKDPDN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMOLPBIBIKC_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void DKNNJJLNIHN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMOLPBIBIKC_DKNNJJLNIHN_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMOLPBIBIKC_ALNPHNFEABH_OFFSET))(this);
	}

	::System::Void IALBMEIHIML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMOLPBIBIKC_IALBMEIHIML_OFFSET))(this);
	}

	::System::Void DAKCFEFBGFD(::HJHDHIOGGAI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HMOLPBIBIKC_DAKCFEFBGFD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void OEDAIPIIENB(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + HMOLPBIBIKC_OEDAIPIIENB_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void OJJJGFLLELB(::BFAELJJHGPK* MGICDPNKDNK)
	{
		return ((::System::Void(*)(::PVOID, ::BFAELJJHGPK*))((::PBYTE)hIl2Cpp + HMOLPBIBIKC_OJJJGFLLELB_OFFSET))(this, MGICDPNKDNK);
	}

	::Cysharp::Threading::Tasks::UniTask HDLBANIGDAK(::System::Threading::CancellationToken HPLJDHIECCI, ::HOGMFLIBMLK NCCPIABDICG)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken, ::HOGMFLIBMLK))((::PBYTE)hIl2Cpp + HMOLPBIBIKC_HDLBANIGDAK_OFFSET))(this, HPLJDHIECCI, NCCPIABDICG);
	}

	::System::Single BLNNDJPPHEL(::HMOLPBIBIKC_DJCBKLILFDM BOHHPFLHGNP)
	{
		return ((::System::Single(*)(::PVOID, ::HMOLPBIBIKC_DJCBKLILFDM))((::PBYTE)hIl2Cpp + HMOLPBIBIKC_BLNNDJPPHEL_OFFSET))(this, BOHHPFLHGNP);
	}

	::System::Void OEOHJANOBLH(::HOGMFLIBMLK NCCPIABDICG)
	{
		return ((::System::Void(*)(::PVOID, ::HOGMFLIBMLK))((::PBYTE)hIl2Cpp + HMOLPBIBIKC_OEOHJANOBLH_OFFSET))(this, NCCPIABDICG);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMOLPBIBIKC_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Int32 EFPPHCNLJCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMOLPBIBIKC_EFPPHCNLJCH_OFFSET))(this);
	}
};
