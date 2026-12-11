#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define SYSTEM_LOCALAPPCONTEXT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14775110)
#define SYSTEM_LOCALAPPCONTEXT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14775150)
#define SYSTEM_LOCALAPPCONTEXT___C__GET_DISABLECACHING_B__6_0_OFFSET UNITYSDK_OFFSET(0x14775160)

namespace System
{
	inline static constexpr unsigned int LocalAppContext___c_TypeDefinitionIndex = 54034;

	class LocalAppContext___c : public ::System::Object
	{
	public:
		static ::System::Func_1<::System::Boolean>** StaticGet___9__6_0()
		{
			return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(LocalAppContext___c_TypeDefinitionIndex)->GetStaticField(0x25E08, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LocalAppContext___c_TypeDefinitionIndex)->GetStaticField(0x25E10, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_LOCALAPPCONTEXT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_LOCALAPPCONTEXT___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _get_DisableCaching_b__6_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_LOCALAPPCONTEXT___C__GET_DISABLECACHING_B__6_0_OFFSET))(this);
		}
	};
}
