#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define EIKGMBKLIBM__CTOR_OFFSET UNITYSDK_OFFSET(0x19A3BB80)

inline static constexpr unsigned int EIKGMBKLIBM_TypeDefinitionIndex = 51867;

class EIKGMBKLIBM : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIKGMBKLIBM__CTOR_OFFSET))(this);
	}
};
