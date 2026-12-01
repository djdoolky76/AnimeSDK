#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AIPEACJMGLP_HDPFGJDCONP_OFFSET UNITYSDK_OFFSET(0x1CE84220)
#define AIPEACJMGLP__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE84290)

inline static constexpr unsigned int AIPEACJMGLP_TypeDefinitionIndex = 65984;

class AIPEACJMGLP : public ::System::Object
{
public:
	::System::String* NGPODGLHJCJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIPEACJMGLP__CTOR_OFFSET))(this);
	}

	::System::String* HDPFGJDCONP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIPEACJMGLP_HDPFGJDCONP_OFFSET))(this);
	}
};
