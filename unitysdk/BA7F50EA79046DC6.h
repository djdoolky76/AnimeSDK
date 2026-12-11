#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/HttpStatusCode.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define BA7F50EA79046DC6__CTOR_OFFSET UNITYSDK_OFFSET(0xB884090)

inline static constexpr unsigned int BA7F50EA79046DC6_TypeDefinitionIndex = 9196;

class BA7F50EA79046DC6 : public ::System::Object
{
public:
	::System::String* FF503D175FA9D564; // 0x10
	::System::String* BE8EE9CDCBF9FD1D; // 0x18
	::System::String* BF2D9C596B514F72; // 0x20
	::System::Int64 EAEC54E56CAC6B66; // 0x28
	::System::Net::HttpStatusCode F50E3432EB28C8F0; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA7F50EA79046DC6__CTOR_OFFSET))(this);
	}
};
