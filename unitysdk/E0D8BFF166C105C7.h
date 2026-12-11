#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define E0D8BFF166C105C7__CTOR_OFFSET UNITYSDK_OFFSET(0xA2F3AA0)

inline static constexpr unsigned int E0D8BFF166C105C7_TypeDefinitionIndex = 24510;

class E0D8BFF166C105C7 : public ::System::Object
{
public:
	::System::String* E46B46B60D3C2068; // 0x10
	::System::Boolean F6D653C012CD4418; // 0x18
	::System::Byte _padding0[0x3];
	::System::Single B208858164091538; // 0x1C
	::System::Single BD20CB1855980139; // 0x20
	::System::Int32 A8DAF994CB997565; // 0x24
	::System::Single E1F0E452C78620A6; // 0x28
	::System::Single ED636C2E070514FD; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E0D8BFF166C105C7__CTOR_OFFSET))(this);
	}
};
