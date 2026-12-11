#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo
{
	inline static constexpr unsigned int ObjectPool_1_TypeDefinitionIndex = 28251;

	template <typename T>
	class ObjectPool_1 : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet_Debug()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ObjectPool_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Int32* StaticGet_Count()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ObjectPool_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
