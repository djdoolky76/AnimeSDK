#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Enum; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5C1220)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD5C1260)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS___C__FROMLIST_B__23_0_OFFSET UNITYSDK_OFFSET(0xD5C1270)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS___C__FROMLIST_B__24_0_OFFSET UNITYSDK_OFFSET(0xD5C12A0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS___C__FROMLIST_B__29_0_OFFSET UNITYSDK_OFFSET(0xD5C12D0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS___C__FROMLIST_B__29_1_OFFSET UNITYSDK_OFFSET(0xD5C12F0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int StringUtils___c_TypeDefinitionIndex = 41150;

	class StringUtils___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Enum*, ::System::String*>** StaticGet___9__24_0()
		{
			return (::System::Func_2<::System::Enum*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(StringUtils___c_TypeDefinitionIndex)->GetStaticField(0x13B0, 2);
		}
		static ::System::Func_2<::System::String*, ::System::String*>** StaticGet___9__29_1()
		{
			return (::System::Func_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(StringUtils___c_TypeDefinitionIndex)->GetStaticField(0x13B8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StringUtils___c_TypeDefinitionIndex)->GetStaticField(0x13C0, 2);
		}
		static ::System::Func_2<::System::Enum*, ::System::String*>** StaticGet___9__23_0()
		{
			return (::System::Func_2<::System::Enum*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(StringUtils___c_TypeDefinitionIndex)->GetStaticField(0x13C8, 2);
		}
		static ::System::Func_2<::System::String*, ::System::Boolean>** StaticGet___9__29_0()
		{
			return (::System::Func_2<::System::String*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(StringUtils___c_TypeDefinitionIndex)->GetStaticField(0x13D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS___C__CTOR_OFFSET))(this);
		}

		::System::String* _FromList_b__23_0(::System::Enum* EFF1A49B2A0B062F)
		{
			return ((::System::String*(*)(::PVOID, ::System::Enum*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS___C__FROMLIST_B__23_0_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::String* _FromList_b__24_0(::System::Enum* EFF1A49B2A0B062F)
		{
			return ((::System::String*(*)(::PVOID, ::System::Enum*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS___C__FROMLIST_B__24_0_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::Boolean _FromList_b__29_0(::System::String* EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS___C__FROMLIST_B__29_0_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::String* _FromList_b__29_1(::System::String* EFF1A49B2A0B062F)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS___C__FROMLIST_B__29_1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
