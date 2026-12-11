#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHING___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5F0E30)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHING___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD5F0E70)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHING___C__HASH_B__0_0_OFFSET UNITYSDK_OFFSET(0xD5F0E80)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int Hashing___c_TypeDefinitionIndex = 41268;

	class Hashing___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Hashing___c_TypeDefinitionIndex)->GetStaticField(0x29F8, 2);
		}
		static ::System::Func_2<::System::Object*, ::System::Int32>** StaticGet___9__0_0()
		{
			return (::System::Func_2<::System::Object*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(Hashing___c_TypeDefinitionIndex)->GetStaticField(0x2A00, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHING___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHING___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _Hash_b__0_0(::System::Object* EA22924C70403BEB)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHING___C__HASH_B__0_0_OFFSET))(this, EA22924C70403BEB);
		}
	};
}
