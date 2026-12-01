#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

#define BPIEDCBCJIL__CTOR_OFFSET UNITYSDK_OFFSET(0x181B7690)

inline static constexpr unsigned int BPIEDCBCJIL_TypeDefinitionIndex = 71211;

class BPIEDCBCJIL : public ::System::EventArgs
{
public:
	::System::UInt32 JDJHONKJOHM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPIEDCBCJIL__CTOR_OFFSET))(this);
	}
};
