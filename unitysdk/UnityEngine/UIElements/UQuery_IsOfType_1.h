#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UQuery_IsOfType_1_TypeDefinitionIndex = 48667;

	template <typename T>
	class UQuery_IsOfType_1 : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet_s_Instance()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UQuery_IsOfType_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
