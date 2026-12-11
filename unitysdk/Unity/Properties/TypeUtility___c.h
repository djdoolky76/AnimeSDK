#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define UNITY_PROPERTIES_TYPEUTILITY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x150DB500)
#define UNITY_PROPERTIES_TYPEUTILITY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x150DB540)
#define UNITY_PROPERTIES_TYPEUTILITY___C___CCTOR_B__11_0_OFFSET UNITYSDK_OFFSET(0x150DB550)
#define UNITY_PROPERTIES_TYPEUTILITY___C___CCTOR_B__11_1_OFFSET UNITYSDK_OFFSET(0x150DB590)
#define UNITY_PROPERTIES_TYPEUTILITY___C___CCTOR_B__11_2_OFFSET UNITYSDK_OFFSET(0x150DB5B0)

namespace Unity::Properties
{
	inline static constexpr unsigned int TypeUtility___c_TypeDefinitionIndex = 60606;

	class TypeUtility___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TypeUtility___c_TypeDefinitionIndex)->GetStaticField(0x2A6D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_TYPEUTILITY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_TYPEUTILITY___C__CTOR_OFFSET))(this);
		}

		::System::Text::StringBuilder* __cctor_b__11_0()
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_TYPEUTILITY___C___CCTOR_B__11_0_OFFSET))(this);
		}

		::System::Void __cctor_b__11_1(::System::Text::StringBuilder* F6B9AE4BB8478CD7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_TYPEUTILITY___C___CCTOR_B__11_1_OFFSET))(this, F6B9AE4BB8478CD7);
		}

		::System::String* __cctor_b__11_2()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_TYPEUTILITY___C___CCTOR_B__11_2_OFFSET))(this);
		}
	};
}
