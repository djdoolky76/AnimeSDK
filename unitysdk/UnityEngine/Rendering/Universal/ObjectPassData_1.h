#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RendererListHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ObjectPassData_1_TypeDefinitionIndex = 47312;

	template <typename T>
	class ObjectPassData_1 : public ::System::Object
	{
	public:
		T settings; // 0x0
		::UnityEngine::Vector2Int size; // 0x0
		::UnityEngine::Experimental::Rendering::GraphicsFormat colorFormat; // 0x0
		::UnityEngine::Experimental::Rendering::GraphicsFormat depthFormat; // 0x0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle rendererList; // 0x0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle colorTarget; // 0x0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle depthTarget; // 0x0
	};
}
