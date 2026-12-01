#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

#define DJAKOICEBOJ_OKCIEPGODNG_OFFSET UNITYSDK_OFFSET(0x19311B10)
#define DJAKOICEBOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19311AC0)

inline static constexpr unsigned int DJAKOICEBOJ_TypeDefinitionIndex = 61238;

class DJAKOICEBOJ : public ::System::EventArgs
{
public:
	::System::Boolean KJBHBABAHIL; // 0x10
	::System::Boolean MEINEBMLKAH; // 0x11

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJAKOICEBOJ__CTOR_OFFSET))(this);
	}

	::System::UInt32 OKCIEPGODNG()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJAKOICEBOJ_OKCIEPGODNG_OFFSET))(this);
	}
};
