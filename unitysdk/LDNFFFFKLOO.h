#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DJDFMFNNMAA.h"
#include "unitysdk/LJIPJPOMHMG.h"

#define LDNFFFFKLOO_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x87CF20)

inline static constexpr unsigned int LDNFFFFKLOO_TypeDefinitionIndex = 91069;

struct alignas(4) LDNFFFFKLOO
{
	::DJDFMFNNMAA CLGJDFILACJ(::LJIPJPOMHMG DLHNMOIDBAP)
	{
		return ((::DJDFMFNNMAA(*)(::PVOID, ::LJIPJPOMHMG))((::PBYTE)hIl2Cpp + LDNFFFFKLOO_CLGJDFILACJ_OFFSET))(this, DLHNMOIDBAP);
	}
};
