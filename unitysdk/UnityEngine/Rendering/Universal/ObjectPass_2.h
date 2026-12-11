#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ObjectPass_2_TypeDefinitionIndex = 47316;

	template <typename T1, typename T2>
	class ObjectPass_2 : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		T1 settings; // 0x0
		::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>* shaderTagIds; // 0x0
	};
}
