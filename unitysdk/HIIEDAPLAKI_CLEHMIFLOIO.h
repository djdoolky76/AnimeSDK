#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIIEDAPLAKI_CLEHMIFLOIO_IAINIKCEHKP.h"
#include "unitysdk/System/ValueType.h"

#define HIIEDAPLAKI_CLEHMIFLOIO__CCTOR_OFFSET UNITYSDK_OFFSET(0x18C13010)

inline static constexpr unsigned int HIIEDAPLAKI_CLEHMIFLOIO_TypeDefinitionIndex = 74899;

struct alignas(4) HIIEDAPLAKI_CLEHMIFLOIO
{
	static ::HIIEDAPLAKI_CLEHMIFLOIO* StaticGet_PAHMMOMNIFE()
	{
		return (::HIIEDAPLAKI_CLEHMIFLOIO*)Il2CppClass::FromTypeDefinitionIndex(HIIEDAPLAKI_CLEHMIFLOIO_TypeDefinitionIndex)->GetStaticField(0xB390);
	}
	static ::HIIEDAPLAKI_CLEHMIFLOIO* StaticGet_KLJFCEIHNFG()
	{
		return (::HIIEDAPLAKI_CLEHMIFLOIO*)Il2CppClass::FromTypeDefinitionIndex(HIIEDAPLAKI_CLEHMIFLOIO_TypeDefinitionIndex)->GetStaticField(0xB394);
	}
	::HIIEDAPLAKI_CLEHMIFLOIO_IAINIKCEHKP KHLGBBCGAAP; // 0x10

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HIIEDAPLAKI_CLEHMIFLOIO__CCTOR_OFFSET))();
	}
};
