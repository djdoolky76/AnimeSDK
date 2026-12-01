#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JENDGBCECDD__CTOR_OFFSET UNITYSDK_OFFSET(0x15632A50)

inline static constexpr unsigned int JENDGBCECDD_TypeDefinitionIndex = 68306;

class JENDGBCECDD : public ::System::Object
{
public:
	::System::Boolean POJJMOFGENP; // 0x10
	::System::Boolean MKKKOCENJGO; // 0x11
	::System::Byte _padding0[0x6];
	::System::UInt64 CJPMNOBEJLE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JENDGBCECDD__CTOR_OFFSET))(this);
	}
};
