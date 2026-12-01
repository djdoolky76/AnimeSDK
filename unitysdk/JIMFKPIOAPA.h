#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MOINIJANIJP.h"

namespace System { class String; }

#define JIMFKPIOAPA_HJBOCGAJKFH_OFFSET UNITYSDK_OFFSET(0x1A0AAD90)
#define JIMFKPIOAPA_IHECDIIAOIB_OFFSET UNITYSDK_OFFSET(0x1A0AADD0)
#define JIMFKPIOAPA__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0AACC0)

inline static constexpr unsigned int JIMFKPIOAPA_TypeDefinitionIndex = 53322;

class JIMFKPIOAPA : public ::MOINIJANIJP
{
public:
	::System::String* NEMKIJAJPDC; // 0x10

	::System::Void _ctor(::System::Int32 CCJNIHLDDAJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JIMFKPIOAPA__CTOR_OFFSET))(this, CCJNIHLDDAJ);
	}

	::System::String* HJBOCGAJKFH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIMFKPIOAPA_HJBOCGAJKFH_OFFSET))(this);
	}

	::System::String* IHECDIIAOIB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIMFKPIOAPA_IHECDIIAOIB_OFFSET))(this);
	}
};
