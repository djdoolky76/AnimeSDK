#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MOINIJANIJP.h"

namespace System { class String; }

#define ONKPCPGFJCE_HJBOCGAJKFH_OFFSET UNITYSDK_OFFSET(0x143F1060)
#define ONKPCPGFJCE_IHECDIIAOIB_OFFSET UNITYSDK_OFFSET(0x143F10A0)
#define ONKPCPGFJCE__CTOR_OFFSET UNITYSDK_OFFSET(0x143F0F90)

inline static constexpr unsigned int ONKPCPGFJCE_TypeDefinitionIndex = 40494;

class ONKPCPGFJCE : public ::MOINIJANIJP
{
public:
	::System::String* NKBADJLLELO; // 0x10

	::System::Void _ctor(::System::Int32 CCJNIHLDDAJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ONKPCPGFJCE__CTOR_OFFSET))(this, CCJNIHLDDAJ);
	}

	::System::String* HJBOCGAJKFH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONKPCPGFJCE_HJBOCGAJKFH_OFFSET))(this);
	}

	::System::String* IHECDIIAOIB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONKPCPGFJCE_IHECDIIAOIB_OFFSET))(this);
	}
};
