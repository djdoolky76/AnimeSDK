#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define B7B379C54AE64373_ADED86E8121898D5_OFFSET UNITYSDK_OFFSET(0xB908DE0)
#define B7B379C54AE64373__CCTOR_OFFSET UNITYSDK_OFFSET(0xB908DF0)

inline static constexpr unsigned int B7B379C54AE64373_TypeDefinitionIndex = 9435;

struct alignas(4) B7B379C54AE64373
{
	static ::B7B379C54AE64373* StaticGet_AFC6CFD2C1FCE428()
	{
		return (::B7B379C54AE64373*)Il2CppClass::FromTypeDefinitionIndex(B7B379C54AE64373_TypeDefinitionIndex)->GetStaticField(0x6440, 1);
	}
	::System::Int32 EE14269C48BAEEE1; // 0x10

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B7B379C54AE64373__CCTOR_OFFSET))();
	}

	::System::Boolean ADED86E8121898D5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B7B379C54AE64373_ADED86E8121898D5_OFFSET))(this);
	}
};
