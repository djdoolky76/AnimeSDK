#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define KOOOIKMCDLO___C_NGPADBABADA_OFFSET UNITYSDK_OFFSET(0x135D96E0)
#define KOOOIKMCDLO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x135D9690)
#define KOOOIKMCDLO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x135D96D0)

inline static constexpr unsigned int KOOOIKMCDLO___c_TypeDefinitionIndex = 84922;

class KOOOIKMCDLO___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__8_13()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(KOOOIKMCDLO___c_TypeDefinitionIndex)->GetStaticField(0x416E0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KOOOIKMCDLO___c_TypeDefinitionIndex)->GetStaticField(0x416E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KOOOIKMCDLO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOOIKMCDLO___C__CTOR_OFFSET))(this);
	}

	::System::Boolean NGPADBABADA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOOIKMCDLO___C_NGPADBABADA_OFFSET))(this);
	}
};
