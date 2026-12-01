#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define CONIHCDKPKP__CTOR_OFFSET UNITYSDK_OFFSET(0x132532C0)

inline static constexpr unsigned int CONIHCDKPKP_TypeDefinitionIndex = 96501;

class CONIHCDKPKP : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONIHCDKPKP__CTOR_OFFSET))(this);
	}
};
