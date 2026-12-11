#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_DATA_OPERATORS_ISARITHMETICAL_OFFSET UNITYSDK_OFFSET(0x146C1B60)
#define SYSTEM_DATA_OPERATORS_ISLOGICAL_OFFSET UNITYSDK_OFFSET(0x146C1B20)
#define SYSTEM_DATA_OPERATORS_ISRELATIONAL_OFFSET UNITYSDK_OFFSET(0x146C1AF0)
#define SYSTEM_DATA_OPERATORS_PRIORITY_OFFSET UNITYSDK_OFFSET(0x146C7540)
#define SYSTEM_DATA_OPERATORS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x146C75F0)
#define SYSTEM_DATA_OPERATORS__CCTOR_OFFSET UNITYSDK_OFFSET(0x146C6E90)

namespace System::Data
{
	inline static constexpr unsigned int Operators_TypeDefinitionIndex = 53927;

	class Operators : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_s_looks()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(Operators_TypeDefinitionIndex)->GetStaticField(0x25BD0, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_priority()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(Operators_TypeDefinitionIndex)->GetStaticField(0x25BD8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DATA_OPERATORS__CCTOR_OFFSET))();
		}

		static ::System::Boolean IsRelational(::System::Int32 E6B49DF44A8CE329)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_OPERATORS_ISRELATIONAL_OFFSET))(E6B49DF44A8CE329);
		}

		static ::System::Boolean IsArithmetical(::System::Int32 E6B49DF44A8CE329)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_OPERATORS_ISARITHMETICAL_OFFSET))(E6B49DF44A8CE329);
		}

		static ::System::Int32 Priority(::System::Int32 E6B49DF44A8CE329)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_OPERATORS_PRIORITY_OFFSET))(E6B49DF44A8CE329);
		}

		static ::System::Boolean IsLogical(::System::Int32 E6B49DF44A8CE329)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_OPERATORS_ISLOGICAL_OFFSET))(E6B49DF44A8CE329);
		}

		static ::System::String* ToString(::System::Int32 E6B49DF44A8CE329)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_OPERATORS_TOSTRING_OFFSET))(E6B49DF44A8CE329);
		}
	};
}
