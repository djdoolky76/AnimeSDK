#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

namespace UnityEngine::Rendering { class MinFloatParameter; }
namespace UnityEngine::Rendering { class Vector4Parameter; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWSMIDTONESHIGHLIGHTS_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14DB9580)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWSMIDTONESHIGHLIGHTS_ISTILECOMPATIBLE_OFFSET UNITYSDK_OFFSET(0x14DB93F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWSMIDTONESHIGHLIGHTS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DB9400)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ShadowsMidtonesHighlights_TypeDefinitionIndex = 47662;

	class ShadowsMidtonesHighlights : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		::UnityEngine::Rendering::Vector4Parameter* shadows; // 0x38
		::UnityEngine::Rendering::Vector4Parameter* midtones; // 0x40
		::UnityEngine::Rendering::Vector4Parameter* highlights; // 0x48
		::UnityEngine::Rendering::MinFloatParameter* shadowsStart; // 0x50
		::UnityEngine::Rendering::MinFloatParameter* shadowsEnd; // 0x58
		::UnityEngine::Rendering::MinFloatParameter* highlightsStart; // 0x60
		::UnityEngine::Rendering::MinFloatParameter* highlightsEnd; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWSMIDTONESHIGHLIGHTS__CTOR_OFFSET))(this);
		}

		::System::Boolean IsTileCompatible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWSMIDTONESHIGHLIGHTS_ISTILECOMPATIBLE_OFFSET))(this);
		}

		::System::Boolean IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWSMIDTONESHIGHLIGHTS_ISACTIVE_OFFSET))(this);
		}
	};
}
