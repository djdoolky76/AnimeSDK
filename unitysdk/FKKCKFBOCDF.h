#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPJBJDGNDLA.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JBDIGMDLACF.h"
#include "unitysdk/MoleMole/Config/ConfigBlackboardParam.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class LJJAIIFJPKL;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }

#define FKKCKFBOCDF_AEAENIHJEMF_OFFSET UNITYSDK_OFFSET(0x12D5FBC0)
#define FKKCKFBOCDF_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x12D601E0)
#define FKKCKFBOCDF_EFPCBILJFGN_1_OFFSET UNITYSDK_OFFSET(0x12D60400)
#define FKKCKFBOCDF_EFPCBILJFGN_OFFSET UNITYSDK_OFFSET(0x12D60300)
#define FKKCKFBOCDF_HLMPNANOKOP_OFFSET UNITYSDK_OFFSET(0x12D607F0)
#define FKKCKFBOCDF_KFHOILEJDFF_OFFSET UNITYSDK_OFFSET(0x12D60580)
#define FKKCKFBOCDF_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x12D60570)
#define FKKCKFBOCDF_MINDCPBCJPP_OFFSET UNITYSDK_OFFSET(0x12D60200)
#define FKKCKFBOCDF_MPFNOPELNAA_OFFSET UNITYSDK_OFFSET(0x12D60210)
#define FKKCKFBOCDF_OALOCNLAKDA_OFFSET UNITYSDK_OFFSET(0x12D601F0)
#define FKKCKFBOCDF_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x12D5F3C0)
#define FKKCKFBOCDF_ONDETACH_OFFSET UNITYSDK_OFFSET(0x12D5FE50)
#define FKKCKFBOCDF_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x12D5FCA0)
#define FKKCKFBOCDF_ONENABLE_OFFSET UNITYSDK_OFFSET(0x12D5F910)
#define FKKCKFBOCDF_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x12D5FFC0)
#define FKKCKFBOCDF_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x12D603F0)
#define FKKCKFBOCDF_PNLBAABHKPD_OFFSET UNITYSDK_OFFSET(0x12D60220)
#define FKKCKFBOCDF_RECEIVEGRAPHCUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0x12D5F680)
#define FKKCKFBOCDF_RECEIVEGRAPHEVENT_OFFSET UNITYSDK_OFFSET(0x12D5F450)
#define FKKCKFBOCDF__CCTOR_OFFSET UNITYSDK_OFFSET(0x12D601D0)
#define FKKCKFBOCDF__CTOR_OFFSET UNITYSDK_OFFSET(0x12D600B0)

inline static constexpr unsigned int FKKCKFBOCDF_TypeDefinitionIndex = 57991;

class FKKCKFBOCDF
{
public:
	static ::System::Boolean* StaticGet_JBLIICAOBCC()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FKKCKFBOCDF_TypeDefinitionIndex)->GetStaticField(0x149D0);
	}
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::LJJAIIFJPKL*>* LBLGLMLABMH; // 0x38
	::System::Threading::CancellationTokenSource* FDJAICLGNFC; // 0x40
	::System::Threading::CancellationTokenSource* AACLOJJCNBC; // 0x48
	::System::Collections::Generic::List_1<::System::Object*>* JBGJJHBKMKO; // 0x50
	::System::Int32 DNPIJMLOCEG; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKKCKFBOCDF__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKKCKFBOCDF__CCTOR_OFFSET))();
	}

	::System::Void OnAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKKCKFBOCDF_ONAWAKE_OFFSET))(this);
	}

	::System::Void ReceiveGraphEvent(::NPJBJDGNDLA OBNIEHHJDBI, ::System::Boolean LPIDBENCCCP)
	{
		return ((::System::Void(*)(::PVOID, ::NPJBJDGNDLA, ::System::Boolean))((::PBYTE)hIl2Cpp + FKKCKFBOCDF_RECEIVEGRAPHEVENT_OFFSET))(this, OBNIEHHJDBI, LPIDBENCCCP);
	}

	::System::Void ReceiveGraphCustomEvent(::System::String* OBNIEHHJDBI, ::System::Collections::Generic::List_1<::JBDIGMDLACF>* EFLDMFCPIEJ, ::System::Boolean LPIDBENCCCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::JBDIGMDLACF>*, ::System::Boolean))((::PBYTE)hIl2Cpp + FKKCKFBOCDF_RECEIVEGRAPHCUSTOMEVENT_OFFSET))(this, OBNIEHHJDBI, EFLDMFCPIEJ, LPIDBENCCCP);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKKCKFBOCDF_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKKCKFBOCDF_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnDetach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKKCKFBOCDF_ONDETACH_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKKCKFBOCDF_ONRECYCLE_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKKCKFBOCDF_ALNPHNFEABH_OFFSET))(this);
	}

	::System::Void OALOCNLAKDA(::System::String* JHCNJMPAMGC, ::System::Collections::Generic::List_1<::JBDIGMDLACF>* HKHKMBJKEBI, ::System::Boolean JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::JBDIGMDLACF>*, ::System::Boolean))((::PBYTE)hIl2Cpp + FKKCKFBOCDF_OALOCNLAKDA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void MINDCPBCJPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKKCKFBOCDF_MINDCPBCJPP_OFFSET))(this);
	}

	::System::Void MPFNOPELNAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKKCKFBOCDF_MPFNOPELNAA_OFFSET))(this);
	}

	::LJJAIIFJPKL* PNLBAABHKPD(::System::Int32 GFEINEFFIMI)
	{
		return ((::LJJAIIFJPKL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FKKCKFBOCDF_PNLBAABHKPD_OFFSET))(this, GFEINEFFIMI);
	}

	static ::Cysharp::Threading::Tasks::UniTaskVoid EFPCBILJFGN(::Foundation::ViewObject::ViewObjectHandle FJMKJNLDGLJ, ::System::String* ECOMEBOGENA, ::System::Int32 GFEINEFFIMI, ::System::Threading::CancellationToken PJDJEOFHLGM, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigBlackboardParam>* CCIMDKLDEGB, ::System::Int32 NGKOCKBMOKB)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::Foundation::ViewObject::ViewObjectHandle, ::System::String*, ::System::Int32, ::System::Threading::CancellationToken, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigBlackboardParam>*, ::System::Int32))((::PBYTE)hIl2Cpp + FKKCKFBOCDF_EFPCBILJFGN_OFFSET))(FJMKJNLDGLJ, ECOMEBOGENA, GFEINEFFIMI, PJDJEOFHLGM, CCIMDKLDEGB, NGKOCKBMOKB);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKKCKFBOCDF_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Int32 EFPCBILJFGN_1(::System::String* ECOMEBOGENA, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigBlackboardParam>* CCIMDKLDEGB, ::System::Int32 NGKOCKBMOKB)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigBlackboardParam>*, ::System::Int32))((::PBYTE)hIl2Cpp + FKKCKFBOCDF_EFPCBILJFGN_1_OFFSET))(this, ECOMEBOGENA, CCIMDKLDEGB, NGKOCKBMOKB);
	}

	static ::Cysharp::Threading::Tasks::UniTask AEAENIHJEMF(::Foundation::ViewObject::ViewObjectHandle FJMKJNLDGLJ, ::System::Int32 GFEINEFFIMI, ::System::String* ECOMEBOGENA, ::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::Foundation::ViewObject::ViewObjectHandle, ::System::Int32, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + FKKCKFBOCDF_AEAENIHJEMF_OFFSET))(FJMKJNLDGLJ, GFEINEFFIMI, ECOMEBOGENA, PJDJEOFHLGM);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKKCKFBOCDF_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void KFHOILEJDFF(::System::Int32 BMNIGJBEGKB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FKKCKFBOCDF_KFHOILEJDFF_OFFSET))(this, BMNIGJBEGKB);
	}

	::System::Void HLMPNANOKOP(::NPJBJDGNDLA JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::NPJBJDGNDLA, ::System::Boolean))((::PBYTE)hIl2Cpp + FKKCKFBOCDF_HLMPNANOKOP_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
