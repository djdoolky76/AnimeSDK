#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"

namespace UnityEngine { class Material; }

#define COLORGRADINGLUTRENDERER_A0648A5CEEFE167A__CTOR_OFFSET UNITYSDK_OFFSET(0x14E47460)

inline static constexpr unsigned int ColorGradingLutRenderer_A0648A5CEEFE167A_TypeDefinitionIndex = 47977;

class ColorGradingLutRenderer_A0648A5CEEFE167A : public ::System::Object
{
public:
	::UnityEngine::Rendering::Universal::CameraData F8200853BC1864A9; // 0x10
	::UnityEngine::Material* B81365029BF3C26C; // 0x3C8
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle F641C8766EEF691E; // 0x3D0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COLORGRADINGLUTRENDERER_A0648A5CEEFE167A__CTOR_OFFSET))(this);
	}
};
