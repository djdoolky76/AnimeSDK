#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define BFAA345CFB766DA1__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA0DE040)
#define BFAA345CFB766DA1__CTOR_OFFSET UNITYSDK_OFFSET(0xA0DE030)

inline static constexpr unsigned int BFAA345CFB766DA1_TypeDefinitionIndex = 23813;

class BFAA345CFB766DA1 : public ::System::Attribute
{
public:
	::System::String* FCCD0475E1FAC0D5; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFAA345CFB766DA1__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* FCCD0475E1FAC0D5)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BFAA345CFB766DA1__CTOR_1_OFFSET))(this, FCCD0475E1FAC0D5);
	}
};
