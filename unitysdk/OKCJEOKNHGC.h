#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define OKCJEOKNHGC_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x15903340)
#define OKCJEOKNHGC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x15903260)
#define OKCJEOKNHGC__CTOR_OFFSET UNITYSDK_OFFSET(0x15903250)

inline static constexpr unsigned int OKCJEOKNHGC_TypeDefinitionIndex = 85349;

class OKCJEOKNHGC : public ::System::Object
{
public:
	::System::Int32 LGCJIIKMJEM; // 0x10
	::System::Single GMMMOJMLICC; // 0x14

	::System::Void _ctor(::System::Int32 JGBOHMFJMML)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OKCJEOKNHGC__CTOR_OFFSET))(this, JGBOHMFJMML);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCJEOKNHGC_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCJEOKNHGC_BAFJFFOCDAC_OFFSET))(this);
	}
};
