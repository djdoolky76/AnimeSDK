#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define EAJFJJBCGID__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC622C0)

inline static constexpr unsigned int EAJFJJBCGID_TypeDefinitionIndex = 78094;

class EAJFJJBCGID : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAJFJJBCGID__CTOR_OFFSET))(this);
	}
};
