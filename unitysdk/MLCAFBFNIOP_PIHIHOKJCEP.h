#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLCAFBFNIOP_APFEILONPJF.h"
#include "unitysdk/System/Object.h"

#define MLCAFBFNIOP_PIHIHOKJCEP_HLBMPJDMAEK_OFFSET UNITYSDK_OFFSET(0x215925B0)
#define MLCAFBFNIOP_PIHIHOKJCEP__CTOR_OFFSET UNITYSDK_OFFSET(0x215925A0)

inline static constexpr unsigned int MLCAFBFNIOP_PIHIHOKJCEP_TypeDefinitionIndex = 100566;

class MLCAFBFNIOP_PIHIHOKJCEP : public ::System::Object
{
public:
	::MLCAFBFNIOP_APFEILONPJF FCHGCOHPANN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCAFBFNIOP_PIHIHOKJCEP__CTOR_OFFSET))(this);
	}

	::System::Void HLBMPJDMAEK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCAFBFNIOP_PIHIHOKJCEP_HLBMPJDMAEK_OFFSET))(this);
	}
};
