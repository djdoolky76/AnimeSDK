#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define B74D02867965A95F__CTOR_OFFSET UNITYSDK_OFFSET(0x13D18140)

inline static constexpr unsigned int B74D02867965A95F_TypeDefinitionIndex = 60005;

class B74D02867965A95F : public ::System::Attribute
{
public:
	::System::String* BCFA484EE2C26975; // 0x10
	::System::String* F8D7F5A6DB782333; // 0x18
	::System::String* F8FBED66813C6369; // 0x20
	::System::String* BCE023C2063690CF; // 0x28
	::System::String* EB369A70890D23D9; // 0x30
	::System::Boolean FBF481F4F4B66B4E; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B74D02867965A95F__CTOR_OFFSET))(this);
	}
};
