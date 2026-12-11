#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessVolumeComponent.h"

namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class ColorParameter; }
namespace UnityEngine::Rendering { class FloatParameter; }
namespace UnityEngine::Rendering { class Vector2Parameter; }

#define PARA_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14E73310)
#define PARA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E730B0)

inline static constexpr unsigned int Para_TypeDefinitionIndex = 48101;

class Para : public ::CustomPostProcessVolumeComponent
{
public:
	::UnityEngine::Rendering::Vector2Parameter* center; // 0x38
	::UnityEngine::Rendering::Vector2Parameter* scale; // 0x40
	::UnityEngine::Rendering::ClampedFloatParameter* intensity; // 0x48
	::UnityEngine::Rendering::ClampedFloatParameter* smoothness; // 0x50
	::UnityEngine::Rendering::ColorParameter* color; // 0x58
	::UnityEngine::Rendering::ColorParameter* color2; // 0x60
	::UnityEngine::Rendering::ClampedFloatParameter* lightDirectionOffset; // 0x68
	::UnityEngine::Rendering::FloatParameter* fade; // 0x70
	::UnityEngine::Rendering::FloatParameter* yMask; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PARA__CTOR_OFFSET))(this);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PARA_ISACTIVE_OFFSET))(this);
	}
};
