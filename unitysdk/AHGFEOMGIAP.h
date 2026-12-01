#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AHGFEOMGIAP__CTOR_OFFSET UNITYSDK_OFFSET(0x13816DD0)

inline static constexpr unsigned int AHGFEOMGIAP_TypeDefinitionIndex = 73329;

class AHGFEOMGIAP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHGFEOMGIAP__CTOR_OFFSET))(this);
	}
};
