#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FF150016F4ED8A8E__CTOR_OFFSET UNITYSDK_OFFSET(0x8E2D770)

inline static constexpr unsigned int FF150016F4ED8A8E_TypeDefinitionIndex = 21480;

class FF150016F4ED8A8E : public ::System::Object
{
public:
	::System::String* A2DB238126E42D57; // 0x10
	::System::String* B6FE682F24467C58; // 0x18
	::System::String* B15092996BE14091; // 0x20
	::System::String* A7B14FD3C57BAE9C; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF150016F4ED8A8E__CTOR_OFFSET))(this);
	}
};
