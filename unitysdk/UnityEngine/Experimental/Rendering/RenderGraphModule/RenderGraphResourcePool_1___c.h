#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int RenderGraphResourcePool_1___c_TypeDefinitionIndex = 54345;

	template <typename T>
	class RenderGraphResourcePool_1___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RenderGraphResourcePool_1___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Comparison_1<::System::Object*>** StaticGet___9__17_0()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(RenderGraphResourcePool_1___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
