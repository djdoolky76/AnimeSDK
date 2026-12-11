#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RepTypeCache_1_TypeDefinitionIndex = 34232;

	template <typename T>
	class RepTypeCache_1 : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet_Expand()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(RepTypeCache_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Int32* StaticGet_FieldCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RepTypeCache_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Int32* StaticGet_TypeCode()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RepTypeCache_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Boolean* StaticGet_ReturnPool()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(RepTypeCache_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Boolean* StaticGet_IsValueType()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(RepTypeCache_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Func_1<T>** StaticGet_Allocator()
		{
			return (::System::Func_1<T>**)Il2CppClass::FromTypeDefinitionIndex(RepTypeCache_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Action_1<T>** StaticGet_Deallocator()
		{
			return (::System::Action_1<T>**)Il2CppClass::FromTypeDefinitionIndex(RepTypeCache_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
