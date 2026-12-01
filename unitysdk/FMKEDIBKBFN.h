#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FMKEDIBKBFN__CTOR_OFFSET UNITYSDK_OFFSET(0x184F54D0)

inline static constexpr unsigned int FMKEDIBKBFN_TypeDefinitionIndex = 75422;

class FMKEDIBKBFN : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMKEDIBKBFN__CTOR_OFFSET))(this);
	}
};
