#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define JEODMOCBHDP__CTOR_OFFSET UNITYSDK_OFFSET(0x14D941F0)

inline static constexpr unsigned int JEODMOCBHDP_TypeDefinitionIndex = 53785;

class JEODMOCBHDP : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEODMOCBHDP__CTOR_OFFSET))(this);
	}
};
