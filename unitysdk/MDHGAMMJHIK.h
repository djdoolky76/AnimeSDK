#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigBlackboardParam.h"
#include "unitysdk/NPJBJDGNDLA.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JBDIGMDLACF.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }

#define MDHGAMMJHIK_AEAENIHJEMF_OFFSET UNITYSDK_OFFSET(0x1564DB50)
#define MDHGAMMJHIK_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x1564E840)
#define MDHGAMMJHIK_EECLEINDKFC_OFFSET UNITYSDK_OFFSET(0x1564E0B0)
#define MDHGAMMJHIK_HLMPNANOKOP_OFFSET UNITYSDK_OFFSET(0x1564E630)
#define MDHGAMMJHIK_JDDCJEKAFNL_OFFSET UNITYSDK_OFFSET(0x1564E640)
#define MDHGAMMJHIK_JPGBKHGFLCA_OFFSET UNITYSDK_OFFSET(0x1564D700)
#define MDHGAMMJHIK_MAPGJFCAKAF_OFFSET UNITYSDK_OFFSET(0x1564E830)
#define MDHGAMMJHIK_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x1564E870)
#define MDHGAMMJHIK_MINDCPBCJPP_OFFSET UNITYSDK_OFFSET(0x1564E850)
#define MDHGAMMJHIK_MPFNOPELNAA_OFFSET UNITYSDK_OFFSET(0x1564E880)
#define MDHGAMMJHIK_OALOCNLAKDA_OFFSET UNITYSDK_OFFSET(0x1564E860)
#define MDHGAMMJHIK_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x1564D560)
#define MDHGAMMJHIK_ONDETACH_OFFSET UNITYSDK_OFFSET(0x1564D840)
#define MDHGAMMJHIK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1564DC10)
#define MDHGAMMJHIK_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1564D9D0)
#define MDHGAMMJHIK_ONREADY_OFFSET UNITYSDK_OFFSET(0x1564DF70)
#define MDHGAMMJHIK_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1564D7F0)
#define MDHGAMMJHIK_PAAJNKCFGHH_1_OFFSET UNITYSDK_OFFSET(0x1564DC90)
#define MDHGAMMJHIK_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1564E820)
#define MDHGAMMJHIK_RECEIVEGRAPHCUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0x1564E3A0)
#define MDHGAMMJHIK_RECEIVEGRAPHEVENT_OFFSET UNITYSDK_OFFSET(0x1564E330)
#define MDHGAMMJHIK__CTOR_OFFSET UNITYSDK_OFFSET(0x1564E5B0)

inline static constexpr unsigned int MDHGAMMJHIK_TypeDefinitionIndex = 94807;

class MDHGAMMJHIK
{
public:
	::System::Threading::CancellationTokenSource* AACLOJJCNBC; // 0x38
	::System::String* DMEEJBBKBIM; // 0x40
	::System::Threading::CancellationTokenSource* FDJAICLGNFC; // 0x48
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigBlackboardParam>* KFDJFCAAKDA; // 0x50
	::System::Int32 MKEHAEHDJCF; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHGAMMJHIK__CTOR_OFFSET))(this);
	}

	::System::Void OnAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHGAMMJHIK_ONAWAKE_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHGAMMJHIK_ONRECYCLE_OFFSET))(this);
	}

	::System::Void OnDetach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHGAMMJHIK_ONDETACH_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHGAMMJHIK_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHGAMMJHIK_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnReady()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHGAMMJHIK_ONREADY_OFFSET))(this);
	}

	::System::Void ReceiveGraphEvent(::NPJBJDGNDLA OBNIEHHJDBI, ::System::Boolean LPIDBENCCCP)
	{
		return ((::System::Void(*)(::PVOID, ::NPJBJDGNDLA, ::System::Boolean))((::PBYTE)hIl2Cpp + MDHGAMMJHIK_RECEIVEGRAPHEVENT_OFFSET))(this, OBNIEHHJDBI, LPIDBENCCCP);
	}

	::System::Void ReceiveGraphCustomEvent(::System::String* OBNIEHHJDBI, ::System::Collections::Generic::List_1<::JBDIGMDLACF>* EFLDMFCPIEJ, ::System::Boolean LPIDBENCCCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::JBDIGMDLACF>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MDHGAMMJHIK_RECEIVEGRAPHCUSTOMEVENT_OFFSET))(this, OBNIEHHJDBI, EFLDMFCPIEJ, LPIDBENCCCP);
	}

	static ::Cysharp::Threading::Tasks::UniTask JPGBKHGFLCA(::Foundation::ViewObject::ViewObjectHandle FJMKJNLDGLJ, ::System::String* DBGODLAFBDF, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigBlackboardParam>* CCIMDKLDEGB, ::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::Foundation::ViewObject::ViewObjectHandle, ::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigBlackboardParam>*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MDHGAMMJHIK_JPGBKHGFLCA_OFFSET))(FJMKJNLDGLJ, DBGODLAFBDF, CCIMDKLDEGB, PJDJEOFHLGM);
	}

	::System::Void EECLEINDKFC(::NPJBJDGNDLA OBNIEHHJDBI)
	{
		return ((::System::Void(*)(::PVOID, ::NPJBJDGNDLA))((::PBYTE)hIl2Cpp + MDHGAMMJHIK_EECLEINDKFC_OFFSET))(this, OBNIEHHJDBI);
	}

	::System::Void HLMPNANOKOP(::NPJBJDGNDLA JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::NPJBJDGNDLA, ::System::Boolean))((::PBYTE)hIl2Cpp + MDHGAMMJHIK_HLMPNANOKOP_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	static ::Cysharp::Threading::Tasks::UniTask AEAENIHJEMF(::Foundation::ViewObject::ViewObjectHandle FJMKJNLDGLJ, ::System::String* CCFAMDAHHBI, ::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::Foundation::ViewObject::ViewObjectHandle, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MDHGAMMJHIK_AEAENIHJEMF_OFFSET))(FJMKJNLDGLJ, CCFAMDAHHBI, PJDJEOFHLGM);
	}

	::System::Void PAAJNKCFGHH_1(::NPJBJDGNDLA OBNIEHHJDBI)
	{
		return ((::System::Void(*)(::PVOID, ::NPJBJDGNDLA))((::PBYTE)hIl2Cpp + MDHGAMMJHIK_PAAJNKCFGHH_1_OFFSET))(this, OBNIEHHJDBI);
	}

	static ::System::Boolean JDDCJEKAFNL(::Foundation::ViewObject::ViewObjectHandle FJMKJNLDGLJ)
	{
		return ((::System::Boolean(*)(::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + MDHGAMMJHIK_JDDCJEKAFNL_OFFSET))(FJMKJNLDGLJ);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHGAMMJHIK_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void MAPGJFCAKAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHGAMMJHIK_MAPGJFCAKAF_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHGAMMJHIK_ALNPHNFEABH_OFFSET))(this);
	}

	::System::Void MINDCPBCJPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHGAMMJHIK_MINDCPBCJPP_OFFSET))(this);
	}

	::System::Void OALOCNLAKDA(::System::String* JHCNJMPAMGC, ::System::Collections::Generic::List_1<::JBDIGMDLACF>* HKHKMBJKEBI, ::System::Boolean JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::JBDIGMDLACF>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MDHGAMMJHIK_OALOCNLAKDA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHGAMMJHIK_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void MPFNOPELNAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHGAMMJHIK_MPFNOPELNAA_OFFSET))(this);
	}
};
