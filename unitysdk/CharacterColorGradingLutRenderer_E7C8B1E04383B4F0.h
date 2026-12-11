#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Material; }

#define CHARACTERCOLORGRADINGLUTRENDERER_E7C8B1E04383B4F0__CTOR_OFFSET UNITYSDK_OFFSET(0x14EBE960)

inline static constexpr unsigned int CharacterColorGradingLutRenderer_E7C8B1E04383B4F0_TypeDefinitionIndex = 48260;

class CharacterColorGradingLutRenderer_E7C8B1E04383B4F0 : public ::System::Object
{
public:
	::UnityEngine::Rendering::Universal::CameraData F8200853BC1864A9; // 0x10
	::UnityEngine::Material* B81365029BF3C26C; // 0x3C8
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle F641C8766EEF691E; // 0x3D0
	::UnityEngine::Vector4 EA1355EC47ECF692; // 0x3D8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCOLORGRADINGLUTRENDERER_E7C8B1E04383B4F0__CTOR_OFFSET))(this);
	}
};
