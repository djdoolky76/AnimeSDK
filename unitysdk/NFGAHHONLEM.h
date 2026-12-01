#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

class NLOGICDEPJN;
class ONKKFIOADDP;
namespace MoleMole { class SkillCharacterScriptConfig; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigCommonEntityAnimEvents; }
namespace MoleMole::Config { class ConfigEntityAnimEvent; }
namespace System { class Action; }
namespace System { class String; }

#define NFGAHHONLEM_APCEOAKMCMK_OFFSET UNITYSDK_OFFSET(0xF0775C0)
#define NFGAHHONLEM_BCPPCICPKCI_OFFSET UNITYSDK_OFFSET(0xF078080)
#define NFGAHHONLEM_BLMCCFDEFDD_OFFSET UNITYSDK_OFFSET(0xF078210)
#define NFGAHHONLEM_CDJECBEOLPK_OFFSET UNITYSDK_OFFSET(0xF077A90)
#define NFGAHHONLEM_EJGLJLDLHBP_OFFSET UNITYSDK_OFFSET(0xF077950)
#define NFGAHHONLEM_ELGKHABLJBH_OFFSET UNITYSDK_OFFSET(0xF078090)
#define NFGAHHONLEM_GNMFLMICJJE_OFFSET UNITYSDK_OFFSET(0xF077DC0)
#define NFGAHHONLEM_GOFDFCOBDML_OFFSET UNITYSDK_OFFSET(0xF077B70)
#define NFGAHHONLEM_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0xF078140)
#define NFGAHHONLEM_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0xF077510)
#define NFGAHHONLEM__CTOR_OFFSET UNITYSDK_OFFSET(0xF077420)

inline static constexpr unsigned int NFGAHHONLEM_TypeDefinitionIndex = 50726;

class NFGAHHONLEM
{
public:
	// static const ::System::Char KLCCKLMBKFL = 0x23; // 0x0
	::NLOGICDEPJN* _KINFIGCKKOI_k__BackingField; // 0x28
	::ONKKFIOADDP* _JCPKDNEODOC_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFGAHHONLEM__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + NFGAHHONLEM_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::MoleMole::Config::ConfigEntityAnimEvent* APCEOAKMCMK(::MoleMole::Battle::Entity* KNIJMGMHKNA, ::System::String* HCOGAALLOGN)
	{
		return ((::MoleMole::Config::ConfigEntityAnimEvent*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + NFGAHHONLEM_APCEOAKMCMK_OFFSET))(this, KNIJMGMHKNA, HCOGAALLOGN);
	}

	::MoleMole::Config::ConfigEntityAnimEvent* EJGLJLDLHBP(::MoleMole::SkillCharacterScriptConfig* HBJOMBHDEDL, ::System::String* EJEGKLOKJGA)
	{
		return ((::MoleMole::Config::ConfigEntityAnimEvent*(*)(::PVOID, ::MoleMole::SkillCharacterScriptConfig*, ::System::String*))((::PBYTE)hIl2Cpp + NFGAHHONLEM_EJGLJLDLHBP_OFFSET))(this, HBJOMBHDEDL, EJEGKLOKJGA);
	}

	::System::Void GNMFLMICJJE(::System::Boolean CGPLGGDOKPK, ::System::String* GFHIGMFALEB, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + NFGAHHONLEM_GNMFLMICJJE_OFFSET))(this, CGPLGGDOKPK, GFHIGMFALEB, CJOMFDLAFLI);
	}

	::NLOGICDEPJN* BCPPCICPKCI()
	{
		return ((::NLOGICDEPJN*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFGAHHONLEM_BCPPCICPKCI_OFFSET))(this);
	}

	::System::Boolean ELGKHABLJBH(::System::String* EJEGKLOKJGA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NFGAHHONLEM_ELGKHABLJBH_OFFSET))(this, EJEGKLOKJGA);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + NFGAHHONLEM_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean GOFDFCOBDML(::System::String* OBMLDLKBMKC, ::MoleMole::Config::ConfigCommonEntityAnimEvents*& LLAGCEBHJIJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigCommonEntityAnimEvents*&))((::PBYTE)hIl2Cpp + NFGAHHONLEM_GOFDFCOBDML_OFFSET))(this, OBMLDLKBMKC, LLAGCEBHJIJ);
	}

	::MoleMole::Config::ConfigEntityAnimEvent* CDJECBEOLPK(::System::String* HLCBJFGBCNF)
	{
		return ((::MoleMole::Config::ConfigEntityAnimEvent*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NFGAHHONLEM_CDJECBEOLPK_OFFSET))(this, HLCBJFGBCNF);
	}

	::ONKKFIOADDP* BLMCCFDEFDD()
	{
		return ((::ONKKFIOADDP*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFGAHHONLEM_BLMCCFDEFDD_OFFSET))(this);
	}
};
