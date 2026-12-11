#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::Internal { template <typename T> class RenderPipelineCBSingleton_1; }

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int RenderPipelineCBSingleton_1_TypeDefinitionIndex = 47219;

	template <typename T>
	class RenderPipelineCBSingleton_1
	{
	public:
		static ::UnityEngine::Rendering::Universal::Internal::RenderPipelineCBSingleton_1<T>** StaticGet_s_Instance()
		{
			return (::UnityEngine::Rendering::Universal::Internal::RenderPipelineCBSingleton_1<T>**)Il2CppClass::FromTypeDefinitionIndex(RenderPipelineCBSingleton_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
