#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

namespace UnityEngine::Rendering { class MinFloatParameter; }
namespace UnityEngine::Rendering { class Vector4Parameter; }

#define UNITYENGINE_RENDERING_UNIVERSAL_CHARACTERSHADOWSMIDTONESHIGHLIGHTS_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14E81DF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CHARACTERSHADOWSMIDTONESHIGHLIGHTS_ISTILECOMPATIBLE_OFFSET UNITYSDK_OFFSET(0x14E81DE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CHARACTERSHADOWSMIDTONESHIGHLIGHTS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E81F70)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int CharacterShadowsMidtonesHighlights_TypeDefinitionIndex = 48149;

	class CharacterShadowsMidtonesHighlights : public ::UnityEngine::Rendering::VolumeComponent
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
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CHARACTERSHADOWSMIDTONESHIGHLIGHTS__CTOR_OFFSET))(this);
		}

		::System::Boolean IsTileCompatible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CHARACTERSHADOWSMIDTONESHIGHLIGHTS_ISTILECOMPATIBLE_OFFSET))(this);
		}

		::System::Boolean IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CHARACTERSHADOWSMIDTONESHIGHLIGHTS_ISACTIVE_OFFSET))(this);
		}
	};
}
