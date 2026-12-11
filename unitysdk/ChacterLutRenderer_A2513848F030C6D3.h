#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Material; }

#define CHACTERLUTRENDERER_A2513848F030C6D3__CTOR_OFFSET UNITYSDK_OFFSET(0x14D9C4C0)

inline static constexpr unsigned int ChacterLutRenderer_A2513848F030C6D3_TypeDefinitionIndex = 47602;

class ChacterLutRenderer_A2513848F030C6D3 : public ::System::Object
{
public:
	::UnityEngine::Material* B81365029BF3C26C; // 0x10
	::UnityEngine::Rendering::Universal::CameraData F8200853BC1864A9; // 0x18
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle F641C8766EEF691E; // 0x3D0
	::UnityEngine::Vector4 EA1355EC47ECF692; // 0x3D8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHACTERLUTRENDERER_A2513848F030C6D3__CTOR_OFFSET))(this);
	}
};
