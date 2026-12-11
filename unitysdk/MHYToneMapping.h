#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessVolumeComponent.h"

namespace UnityEngine::Rendering { class BoolParameter; }

#define MHYTONEMAPPING_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14DBC6A0)
#define MHYTONEMAPPING_ISTILECOMPATIBLE_OFFSET UNITYSDK_OFFSET(0x14DBC6E0)
#define MHYTONEMAPPING__CTOR_OFFSET UNITYSDK_OFFSET(0x14DBC650)

inline static constexpr unsigned int MHYToneMapping_TypeDefinitionIndex = 47679;

class MHYToneMapping : public ::CustomPostProcessVolumeComponent
{
public:
	::UnityEngine::Rendering::BoolParameter* enableToneMapping; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHYTONEMAPPING__CTOR_OFFSET))(this);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHYTONEMAPPING_ISACTIVE_OFFSET))(this);
	}

	::System::Boolean IsTileCompatible()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHYTONEMAPPING_ISTILECOMPATIBLE_OFFSET))(this);
	}
};
