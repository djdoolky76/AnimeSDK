#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FCE0A39E934A15E0__CTOR_OFFSET UNITYSDK_OFFSET(0xC1F50C0)

inline static constexpr unsigned int FCE0A39E934A15E0_TypeDefinitionIndex = 11935;

class FCE0A39E934A15E0 : public ::System::Object
{
public:
	::System::String* B5A3E67572E310CD; // 0x10
	::System::Single E58A0B8D4DBDA14D; // 0x18
	::System::Byte _padding0[0x4];
	::System::Double FB014065E55472C3; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCE0A39E934A15E0__CTOR_OFFSET))(this);
	}
};
