#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigGamepadTriggerEffect; }
namespace MoleMole::Config { class GamepadTriggerEffectEntryBase; }
namespace System { class String; }

#define MFEKBFKNOBA_CREATEOP_OFFSET UNITYSDK_OFFSET(0x15DCB1C0)
#define MFEKBFKNOBA_HFJGKCOOILE_OFFSET UNITYSDK_OFFSET(0x15DCB400)
#define MFEKBFKNOBA_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x15DCB770)
#define MFEKBFKNOBA_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x15DCB6A0)
#define MFEKBFKNOBA_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x15DCB120)
#define MFEKBFKNOBA__CTOR_OFFSET UNITYSDK_OFFSET(0x15DCB090)

inline static constexpr unsigned int MFEKBFKNOBA_TypeDefinitionIndex = 88858;

class MFEKBFKNOBA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFEKBFKNOBA__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + MFEKBFKNOBA_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigGamepadTriggerEffect*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigGamepadTriggerEffect*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFEKBFKNOBA_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::GamepadTriggerEffectEntryBase* HFJGKCOOILE(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::GamepadTriggerEffectEntryBase*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MFEKBFKNOBA_HFJGKCOOILE_OFFSET))(this, GJAIDBBKNBF);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + MFEKBFKNOBA_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigGamepadTriggerEffect* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigGamepadTriggerEffect*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFEKBFKNOBA_IDKBAMGJFAL_OFFSET))(this);
	}
};
