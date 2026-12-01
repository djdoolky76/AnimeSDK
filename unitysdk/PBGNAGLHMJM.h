#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define PBGNAGLHMJM__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1834A0)

inline static constexpr unsigned int PBGNAGLHMJM_TypeDefinitionIndex = 81754;

class PBGNAGLHMJM : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGNAGLHMJM__CTOR_OFFSET))(this);
	}
};
