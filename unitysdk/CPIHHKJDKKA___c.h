#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define CPIHHKJDKKA___C_PLCCKFIKCDD_OFFSET UNITYSDK_OFFSET(0x142DEE70)
#define CPIHHKJDKKA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x142DEE20)
#define CPIHHKJDKKA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x142DEE60)

inline static constexpr unsigned int CPIHHKJDKKA___c_TypeDefinitionIndex = 57312;

class CPIHHKJDKKA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CPIHHKJDKKA___c_TypeDefinitionIndex)->GetStaticField(0x48430);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__9_6()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(CPIHHKJDKKA___c_TypeDefinitionIndex)->GetStaticField(0x48438);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CPIHHKJDKKA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPIHHKJDKKA___C__CTOR_OFFSET))(this);
	}

	::System::Boolean PLCCKFIKCDD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CPIHHKJDKKA___C_PLCCKFIKCDD_OFFSET))(this);
	}
};
