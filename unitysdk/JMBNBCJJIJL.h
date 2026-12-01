#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

namespace MoleMole { class MonoStageEnv; }
namespace MoleMole::Config { class StageEntry; }
namespace UnityEngine { class GameObject; }

#define JMBNBCJJIJL_ANMNOBBBAAP_OFFSET UNITYSDK_OFFSET(0x1A0B33B0)
#define JMBNBCJJIJL_BAKHMGLFELE_OFFSET UNITYSDK_OFFSET(0x1A0B3540)
#define JMBNBCJJIJL_CBELONOKHFC_OFFSET UNITYSDK_OFFSET(0x1A0B3550)
#define JMBNBCJJIJL_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x1A0B33C0)
#define JMBNBCJJIJL_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1A0B34A0)
#define JMBNBCJJIJL_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1A0B32D0)
#define JMBNBCJJIJL_GHKMJPEHHCD_OFFSET UNITYSDK_OFFSET(0x1A0B3490)
#define JMBNBCJJIJL_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1A0B3410)
#define JMBNBCJJIJL_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1A0B3280)
#define JMBNBCJJIJL_OPBFIGPGACD_OFFSET UNITYSDK_OFFSET(0x1A0B3530)
#define JMBNBCJJIJL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A0B3320)
#define JMBNBCJJIJL__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0B33A0)

inline static constexpr unsigned int JMBNBCJJIJL_TypeDefinitionIndex = 72501;

class JMBNBCJJIJL : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x74; // 0x0
	::MoleMole::MonoStageEnv* CNMBKMLLHIG; // 0x48
	::UnityEngine::GameObject* JGDIIICKFNO; // 0x50
	::MoleMole::Config::StageEntry* DHBBODOCICP; // 0x58

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JMBNBCJJIJL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMBNBCJJIJL__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMBNBCJJIJL_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMBNBCJJIJL_GETCLASSID_OFFSET))(this);
	}

	::System::Void ANMNOBBBAAP(::MoleMole::MonoStageEnv* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoStageEnv*))((::PBYTE)hIl2Cpp + JMBNBCJJIJL_ANMNOBBBAAP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CBKLEJCBEGL(::MoleMole::Config::StageEntry* LDEADONJCPC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::StageEntry*))((::PBYTE)hIl2Cpp + JMBNBCJJIJL_CBKLEJCBEGL_OFFSET))(this, LDEADONJCPC);
	}

	static ::JMBNBCJJIJL* GNKOMIEMKDG()
	{
		return ((::JMBNBCJJIJL*(*)())((::PBYTE)hIl2Cpp + JMBNBCJJIJL_GNKOMIEMKDG_OFFSET))();
	}

	::MoleMole::Config::StageEntry* GHKMJPEHHCD()
	{
		return ((::MoleMole::Config::StageEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMBNBCJJIJL_GHKMJPEHHCD_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMBNBCJJIJL_DIOHMLKHOHL_OFFSET))(this);
	}

	::MoleMole::MonoStageEnv* OPBFIGPGACD()
	{
		return ((::MoleMole::MonoStageEnv*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMBNBCJJIJL_OPBFIGPGACD_OFFSET))(this);
	}

	::UnityEngine::GameObject* BAKHMGLFELE()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMBNBCJJIJL_BAKHMGLFELE_OFFSET))(this);
	}

	::System::Void CBELONOKHFC(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + JMBNBCJJIJL_CBELONOKHFC_OFFSET))(this, HNKPIJBBEMN);
	}
};
