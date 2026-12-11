#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define B9468E51933F864A__CTOR_OFFSET UNITYSDK_OFFSET(0x98A3070)

inline static constexpr unsigned int B9468E51933F864A_TypeDefinitionIndex = 21988;

class B9468E51933F864A : public ::System::Object
{
public:
	::System::String* F0AEDE923F33A101; // 0x10
	::System::Boolean F6D653C012CD4418; // 0x18
	::System::Byte _padding0[0x3];
	::System::Single E1F0E452C78620A6; // 0x1C
	::System::Int32 A8DAF994CB997565; // 0x20
	::System::Single B208858164091538; // 0x24
	::System::Single BD20CB1855980139; // 0x28
	::System::Single ED636C2E070514FD; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9468E51933F864A__CTOR_OFFSET))(this);
	}
};
