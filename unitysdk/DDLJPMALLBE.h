#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define DDLJPMALLBE__CTOR_OFFSET UNITYSDK_OFFSET(0x399110)

inline static constexpr unsigned int DDLJPMALLBE_TypeDefinitionIndex = 29853;

struct alignas(4) DDLJPMALLBE
{
	::System::Single GMMMOJMLICC; // 0x10

	::System::Void _ctor(::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DDLJPMALLBE__CTOR_OFFSET))(this, HNADDAHLIFJ);
	}
};
