#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define BEE16EA82C1AA49A__CTOR_OFFSET UNITYSDK_OFFSET(0x13D18A00)

inline static constexpr unsigned int BEE16EA82C1AA49A_TypeDefinitionIndex = 60052;

class BEE16EA82C1AA49A : public ::System::Attribute
{
public:
	::System::String* EE0462DA96542026; // 0x10
	::System::String* E5D1BA718E75B179; // 0x18
	::System::String* F4C5B894BBBC8A55; // 0x20
	::System::String* EDEFFE73F25DBB28; // 0x28
	::System::Int32 A641411DC08FB7B3; // 0x30
	::System::Boolean F6E1F9F57941D06D; // 0x34
	::System::Boolean A2E2CC3C9AFE36FE; // 0x35
	::System::Boolean B15D713FE78EAD24; // 0x36
	::System::Boolean A8E8EBD7D429908E; // 0x37
	::System::Boolean A9A756AFE4328006; // 0x38
	::System::Boolean A8B9EFCA09C25839; // 0x39
	::System::Boolean B35B8962564536F1; // 0x3A

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEE16EA82C1AA49A__CTOR_OFFSET))(this);
	}
};
