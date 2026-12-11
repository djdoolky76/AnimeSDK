#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ObjectFeature_3_TypeDefinitionIndex = 47275;

	template <typename T1, typename T2, typename T3>
	class ObjectFeature_3 : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		::UnityEngine::Rendering::Universal::RenderPassEvent renderPassEvent; // 0x0
		::System::Int32 offset; // 0x0
		T1 settings; // 0x0
		T2 _pass; // 0x0
	};
}
