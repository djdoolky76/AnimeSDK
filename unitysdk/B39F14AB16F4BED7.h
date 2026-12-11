#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define B39F14AB16F4BED7__CCTOR_OFFSET UNITYSDK_OFFSET(0xB5FF350)

inline static constexpr unsigned int B39F14AB16F4BED7_TypeDefinitionIndex = 8189;

class B39F14AB16F4BED7 : public ::System::Object
{
public:
	static ::System::Single* StaticGet_ED4971D77A9818B3()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(B39F14AB16F4BED7_TypeDefinitionIndex)->GetStaticField(0x68C8, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B39F14AB16F4BED7__CCTOR_OFFSET))();
	}
};
