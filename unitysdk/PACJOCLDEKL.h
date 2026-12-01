#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHKGELFIJHD.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIInLevelBossEtherBarrierWidgetControllerBase; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Transform; }

#define PACJOCLDEKL_BMBNKLPEJNO_OFFSET UNITYSDK_OFFSET(0x15915C40)
#define PACJOCLDEKL_BMKGGINOAFJ_OFFSET UNITYSDK_OFFSET(0x15915960)
#define PACJOCLDEKL_DEDAMJNAAFK_OFFSET UNITYSDK_OFFSET(0x159151B0)
#define PACJOCLDEKL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x159146D0)
#define PACJOCLDEKL_EHFGOGHDNHA_OFFSET UNITYSDK_OFFSET(0x159159F0)
#define PACJOCLDEKL_IAHCADOLJAB_OFFSET UNITYSDK_OFFSET(0x15915AA0)
#define PACJOCLDEKL_IIOMDDMDFKB_OFFSET UNITYSDK_OFFSET(0x15915C30)
#define PACJOCLDEKL_JEFENPIPMAE_OFFSET UNITYSDK_OFFSET(0x15914FC0)
#define PACJOCLDEKL_MIGGKCKPLPP_OFFSET UNITYSDK_OFFSET(0x159147F0)
#define PACJOCLDEKL_OAMNJMHPJAH_OFFSET UNITYSDK_OFFSET(0x15915BE0)
#define PACJOCLDEKL_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x15914720)
#define PACJOCLDEKL__CTOR_OFFSET UNITYSDK_OFFSET(0x159146A0)

inline static constexpr unsigned int PACJOCLDEKL_TypeDefinitionIndex = 53394;

class PACJOCLDEKL : public ::System::Object
{
public:
	::MoleMole::UIInLevelBossEtherBarrierWidgetControllerBase* MNOMFMELCCG; // 0x10
	::System::Action* AHGGOKPDPDF; // 0x18
	::UnityEngine::Transform* EGJLGHCGJDL; // 0x20
	::System::Func_2<::AHKGELFIJHD, ::MoleMole::UIInLevelBossEtherBarrierWidgetControllerBase*>* IDDEDPEJGNL; // 0x28
	::System::Action_1<::System::Boolean>* OELHBIIIKBN; // 0x30
	::MoleMole::UIBaseController* PEJHMAJJIIL; // 0x38
	::AHKGELFIJHD LPDBKJOBKPO; // 0x40
	::System::Int32 BBOGKKFLJNH; // 0x44
	::System::Boolean MHKMIOMCFME; // 0x48
	::System::Boolean KEOPHJGGMGN; // 0x49
	::System::Byte _padding0[0x2];
	::System::Single IKEHCJEJIOF; // 0x4C

	::System::Void _ctor(::MoleMole::UIBaseController* FJMKJNLDGLJ, ::UnityEngine::Transform* KOHODCIHOCM, ::System::Action_1<::System::Boolean>* GGELKPPLOCN, ::System::Action* ELDBCNGGGAD, ::System::Func_2<::AHKGELFIJHD, ::MoleMole::UIInLevelBossEtherBarrierWidgetControllerBase*>* EICKJGADFAP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*, ::System::Action_1<::System::Boolean>*, ::System::Action*, ::System::Func_2<::AHKGELFIJHD, ::MoleMole::UIInLevelBossEtherBarrierWidgetControllerBase*>*))((::PBYTE)hIl2Cpp + PACJOCLDEKL__CTOR_OFFSET))(this, FJMKJNLDGLJ, KOHODCIHOCM, GGELKPPLOCN, ELDBCNGGGAD, EICKJGADFAP);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACJOCLDEKL_DISPOSE_OFFSET))(this);
	}

	::System::Void MIGGKCKPLPP(::System::Boolean AJFEGCIIIFK, ::AHKGELFIJHD FMPOIEBNLFK, ::System::Single MKGFMOECJJN, ::System::Int32 PEPMGFCEMMP, ::System::Boolean JAKPMONBELA, ::System::Boolean ENHCEOBJKHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::AHKGELFIJHD, ::System::Single, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PACJOCLDEKL_MIGGKCKPLPP_OFFSET))(this, AJFEGCIIIFK, FMPOIEBNLFK, MKGFMOECJJN, PEPMGFCEMMP, JAKPMONBELA, ENHCEOBJKHG);
	}

	::MoleMole::UIInLevelBossEtherBarrierWidgetControllerBase* DEDAMJNAAFK(::AHKGELFIJHD FMPOIEBNLFK)
	{
		return ((::MoleMole::UIInLevelBossEtherBarrierWidgetControllerBase*(*)(::PVOID, ::AHKGELFIJHD))((::PBYTE)hIl2Cpp + PACJOCLDEKL_DEDAMJNAAFK_OFFSET))(this, FMPOIEBNLFK);
	}

	::System::Void EHFGOGHDNHA(::System::Single INEFLHAIBOH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PACJOCLDEKL_EHFGOGHDNHA_OFFSET))(this, INEFLHAIBOH);
	}

	static ::MoleMole::UIInLevelBossEtherBarrierWidgetControllerBase* IAHCADOLJAB(::MoleMole::UIBaseController* FJMKJNLDGLJ, ::UnityEngine::Transform* KOHODCIHOCM, ::AHKGELFIJHD FMPOIEBNLFK)
	{
		return ((::MoleMole::UIInLevelBossEtherBarrierWidgetControllerBase*(*)(::MoleMole::UIBaseController*, ::UnityEngine::Transform*, ::AHKGELFIJHD))((::PBYTE)hIl2Cpp + PACJOCLDEKL_IAHCADOLJAB_OFFSET))(FJMKJNLDGLJ, KOHODCIHOCM, FMPOIEBNLFK);
	}

	::System::Void BMKGGINOAFJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PACJOCLDEKL_BMKGGINOAFJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JEFENPIPMAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACJOCLDEKL_JEFENPIPMAE_OFFSET))(this);
	}

	::System::Void OAMNJMHPJAH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACJOCLDEKL_OAMNJMHPJAH_OFFSET))(this);
	}

	::System::Boolean IIOMDDMDFKB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PACJOCLDEKL_IIOMDDMDFKB_OFFSET))(this);
	}

	static ::MoleMole::UIInLevelBossEtherBarrierWidgetControllerBase* BMBNKLPEJNO(::MoleMole::UIBaseController* FJMKJNLDGLJ, ::UnityEngine::Transform* KOHODCIHOCM, ::AHKGELFIJHD FMPOIEBNLFK)
	{
		return ((::MoleMole::UIInLevelBossEtherBarrierWidgetControllerBase*(*)(::MoleMole::UIBaseController*, ::UnityEngine::Transform*, ::AHKGELFIJHD))((::PBYTE)hIl2Cpp + PACJOCLDEKL_BMBNKLPEJNO_OFFSET))(FJMKJNLDGLJ, KOHODCIHOCM, FMPOIEBNLFK);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACJOCLDEKL_OCBKAGJIFII_OFFSET))(this);
	}
};
