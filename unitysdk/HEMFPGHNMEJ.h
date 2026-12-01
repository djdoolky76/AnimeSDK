#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HEMFPGHNMEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x173D5C40)

inline static constexpr unsigned int HEMFPGHNMEJ_TypeDefinitionIndex = 62070;

class HEMFPGHNMEJ : public ::System::Object
{
public:
	::System::Boolean MFHPAKHOCEB; // 0x10
	::System::Boolean KNLEGPBCJNL; // 0x11

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEMFPGHNMEJ__CTOR_OFFSET))(this);
	}
};
