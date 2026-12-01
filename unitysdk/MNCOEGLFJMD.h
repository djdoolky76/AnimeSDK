#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define MNCOEGLFJMD__CTOR_OFFSET UNITYSDK_OFFSET(0x15D74F70)

inline static constexpr unsigned int MNCOEGLFJMD_TypeDefinitionIndex = 47934;

class MNCOEGLFJMD : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNCOEGLFJMD__CTOR_OFFSET))(this);
	}
};
