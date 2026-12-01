#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

#define EECJGBKJJLN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5979E0)

inline static constexpr unsigned int EECJGBKJJLN_TypeDefinitionIndex = 78505;

class EECJGBKJJLN : public ::System::EventArgs
{
public:
	::System::Int32 FJAJDDEOEKB; // 0x10
	::System::Int32 IIKNFGLHNOI; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EECJGBKJJLN__CTOR_OFFSET))(this);
	}
};
