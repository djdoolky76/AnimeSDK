#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class EBEEFNHJIGG_DJNFCGMABAM;

#define EBEEFNHJIGG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xA28A10)
#define EBEEFNHJIGG__CTOR_OFFSET UNITYSDK_OFFSET(0x38A6C0)

inline static constexpr unsigned int EBEEFNHJIGG_TypeDefinitionIndex = 29225;

struct alignas(8) EBEEFNHJIGG
{
	::EBEEFNHJIGG_DJNFCGMABAM* EEGJLNBJNBI; // 0x10

	::System::Void _ctor(::EBEEFNHJIGG_DJNFCGMABAM* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::EBEEFNHJIGG_DJNFCGMABAM*))((::PBYTE)hIl2Cpp + EBEEFNHJIGG__CTOR_OFFSET))(this, EEGJLNBJNBI);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBEEFNHJIGG_DISPOSE_OFFSET))(this);
	}
};
