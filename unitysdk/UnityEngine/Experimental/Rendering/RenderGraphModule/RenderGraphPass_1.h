#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphPass.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int RenderGraphPass_1_TypeDefinitionIndex = 54217;

	template <typename T>
	class RenderGraphPass_1 : public ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphPass
	{
	public:
		T data; // 0x0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<T>* renderFunc; // 0x0
	};
}
