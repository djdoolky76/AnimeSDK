#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }

#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x145D5110)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x145D5150)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS___C___CCTOR_B__44_0_OFFSET UNITYSDK_OFFSET(0x145D5160)
#define SYSTEM_DYNAMIC_UTILS_TYPEUTILS___C___CCTOR_B__44_1_OFFSET UNITYSDK_OFFSET(0x145D5190)

namespace System::Dynamic::Utils
{
	inline static constexpr unsigned int TypeUtils___c_TypeDefinitionIndex = 55209;

	class TypeUtils___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TypeUtils___c_TypeDefinitionIndex)->GetStaticField(0x24EF0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_UTILS_TYPEUTILS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_UTILS_TYPEUTILS___C__CTOR_OFFSET))(this);
		}

		::System::Boolean __cctor_b__44_0(::System::Type* A9C7618D29BF4DC0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_UTILS_TYPEUTILS___C___CCTOR_B__44_0_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::System::Type* __cctor_b__44_1(::System::Type* A9C7618D29BF4DC0)
		{
			return ((::System::Type*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_UTILS_TYPEUTILS___C___CCTOR_B__44_1_OFFSET))(this, A9C7618D29BF4DC0);
		}
	};
}
