#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define KLCDEONNODC___C_ALHFBCKNDFL_OFFSET UNITYSDK_OFFSET(0x17F42BF0)
#define KLCDEONNODC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17F42BA0)
#define KLCDEONNODC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17F42BE0)

inline static constexpr unsigned int KLCDEONNODC___c_TypeDefinitionIndex = 86300;

class KLCDEONNODC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KLCDEONNODC___c_TypeDefinitionIndex)->GetStaticField(0x3EA50);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__9_0()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(KLCDEONNODC___c_TypeDefinitionIndex)->GetStaticField(0x3EA58);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KLCDEONNODC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLCDEONNODC___C__CTOR_OFFSET))(this);
	}

	::System::Boolean ALHFBCKNDFL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KLCDEONNODC___C_ALHFBCKNDFL_OFFSET))(this);
	}
};
