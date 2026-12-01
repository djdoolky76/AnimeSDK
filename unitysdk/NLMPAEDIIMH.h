#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NLMPAEDIIMH__CTOR_OFFSET UNITYSDK_OFFSET(0x117D5500)

inline static constexpr unsigned int NLMPAEDIIMH_TypeDefinitionIndex = 78597;

class NLMPAEDIIMH : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLMPAEDIIMH__CTOR_OFFSET))(this);
	}
};
