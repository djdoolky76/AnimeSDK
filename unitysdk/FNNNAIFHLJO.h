#pragma once
#include "unitysdk/unitysdk.h"

#define FNNNAIFHLJO__CTOR_OFFSET UNITYSDK_OFFSET(0x17EE6330)

inline static constexpr unsigned int FNNNAIFHLJO_TypeDefinitionIndex = 40806;

class FNNNAIFHLJO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNNNAIFHLJO__CTOR_OFFSET))(this);
	}
};
