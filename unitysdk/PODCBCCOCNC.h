#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/Config/CharacterSize.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class LevelGlobalAIModule; }
namespace MoleMole::Config { class LevelGlobalAIScriptConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PODCBCCOCNC_CREATEOP_OFFSET UNITYSDK_OFFSET(0x153BD7A0)
#define PODCBCCOCNC_DMNOPEBCBEE_OFFSET UNITYSDK_OFFSET(0x153BDF00)
#define PODCBCCOCNC_EKKIKLMLNHI_OFFSET UNITYSDK_OFFSET(0x153BE270)
#define PODCBCCOCNC_IGGNMMLMOHN_OFFSET UNITYSDK_OFFSET(0x153BD8D0)
#define PODCBCCOCNC_MBMGHGCFFDG_OFFSET UNITYSDK_OFFSET(0x153BE5E0)
#define PODCBCCOCNC_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x153BEA60)
#define PODCBCCOCNC_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x153BDE40)
#define PODCBCCOCNC_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x153BD700)
#define PODCBCCOCNC__CTOR_OFFSET UNITYSDK_OFFSET(0x153BD670)

inline static constexpr unsigned int PODCBCCOCNC_TypeDefinitionIndex = 73331;

class PODCBCCOCNC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PODCBCCOCNC__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + PODCBCCOCNC_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::LevelGlobalAIScriptConfig*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::LevelGlobalAIScriptConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PODCBCCOCNC_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::LevelGlobalAIModule* IGGNMMLMOHN(::System::String* CIGFBMKEHGA)
	{
		return ((::MoleMole::Config::LevelGlobalAIModule*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PODCBCCOCNC_IGGNMMLMOHN_OFFSET))(this, CIGFBMKEHGA);
	}

	::System::Single DMNOPEBCBEE(::MoleMole::Config::CharacterSize ICGBHCOPNEB, ::MoleMole::Config::CharacterSize EBKPKKHIFOI)
	{
		return ((::System::Single(*)(::PVOID, ::MoleMole::Config::CharacterSize, ::MoleMole::Config::CharacterSize))((::PBYTE)hIl2Cpp + PODCBCCOCNC_DMNOPEBCBEE_OFFSET))(this, ICGBHCOPNEB, EBKPKKHIFOI);
	}

	::System::Single EKKIKLMLNHI(::MoleMole::Config::CharacterSize ICGBHCOPNEB, ::MoleMole::Config::CharacterSize EBKPKKHIFOI)
	{
		return ((::System::Single(*)(::PVOID, ::MoleMole::Config::CharacterSize, ::MoleMole::Config::CharacterSize))((::PBYTE)hIl2Cpp + PODCBCCOCNC_EKKIKLMLNHI_OFFSET))(this, ICGBHCOPNEB, EBKPKKHIFOI);
	}

	::System::Collections::Generic::List_1<::System::String*>* MBMGHGCFFDG()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PODCBCCOCNC_MBMGHGCFFDG_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + PODCBCCOCNC_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::LevelGlobalAIScriptConfig* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::LevelGlobalAIScriptConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + PODCBCCOCNC_OLCNOHFOOAE_OFFSET))(this);
	}
};
