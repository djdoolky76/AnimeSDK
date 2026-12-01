#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IJIFFBCEOBK__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB3DA70)

inline static constexpr unsigned int IJIFFBCEOBK_TypeDefinitionIndex = 84834;

class IJIFFBCEOBK : public ::System::Object
{
public:
	::System::Boolean EHGJKFBIFCP; // 0x10
	::System::Boolean POJJMOFGENP; // 0x11
	::System::Boolean NEEPDNJDOEE; // 0x12
	::System::Byte _padding0[0x5];
	::System::UInt64 CJPMNOBEJLE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJIFFBCEOBK__CTOR_OFFSET))(this);
	}
};
