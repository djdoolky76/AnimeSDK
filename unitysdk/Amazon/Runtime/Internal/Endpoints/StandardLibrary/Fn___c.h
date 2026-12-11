#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5BA250)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD5BA290)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN___C__SUBSTRING_B__15_0_OFFSET UNITYSDK_OFFSET(0xD5BA2A0)

namespace Amazon::Runtime::Internal::Endpoints::StandardLibrary
{
	inline static constexpr unsigned int Fn___c_TypeDefinitionIndex = 41133;

	class Fn___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Fn___c_TypeDefinitionIndex)->GetStaticField(0x1270, 2);
		}
		static ::System::Func_2<::System::Char, ::System::Boolean>** StaticGet___9__15_0()
		{
			return (::System::Func_2<::System::Char, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(Fn___c_TypeDefinitionIndex)->GetStaticField(0x1278, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _Substring_b__15_0(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN___C__SUBSTRING_B__15_0_OFFSET))(this, A9CF98C4ADA39894);
		}
	};
}
