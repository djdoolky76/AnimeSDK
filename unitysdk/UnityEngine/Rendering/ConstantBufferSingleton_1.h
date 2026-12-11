#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering { template <typename T> class ConstantBufferSingleton_1; }

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ConstantBufferSingleton_1_TypeDefinitionIndex = 54553;

	template <typename T>
	class ConstantBufferSingleton_1
	{
	public:
		static ::UnityEngine::Rendering::ConstantBufferSingleton_1<T>** StaticGet_s_Instance()
		{
			return (::UnityEngine::Rendering::ConstantBufferSingleton_1<T>**)Il2CppClass::FromTypeDefinitionIndex(ConstantBufferSingleton_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
