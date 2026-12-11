#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DebugVertexHeatmap_PassData.h"

namespace UnityEngine { class Material; }

#define UBERRENDERER_F30640C03EB6AA89__CTOR_OFFSET UNITYSDK_OFFSET(0x14F11580)

inline static constexpr unsigned int UberRenderer_F30640C03EB6AA89_TypeDefinitionIndex = 48448;

class UberRenderer_F30640C03EB6AA89 : public ::System::Object
{
public:
	::UnityEngine::Material* B81365029BF3C26C; // 0x10
	::UnityEngine::Rendering::Universal::DebugVertexHeatmap_PassData E49056858F6BF392; // 0x18
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle F641C8766EEF691E; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UBERRENDERER_F30640C03EB6AA89__CTOR_OFFSET))(this);
	}
};
