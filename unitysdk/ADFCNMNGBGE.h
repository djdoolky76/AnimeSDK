#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"

#define ADFCNMNGBGE_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x1E91B290)
#define ADFCNMNGBGE_ONSTART_OFFSET UNITYSDK_OFFSET(0x1E91B250)
#define ADFCNMNGBGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E91B2D0)

inline static constexpr unsigned int ADFCNMNGBGE_TypeDefinitionIndex = 69642;

class ADFCNMNGBGE : public ::LDHGCBKDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADFCNMNGBGE__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADFCNMNGBGE_ONSTART_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADFCNMNGBGE_JKCAIIFMMLP_OFFSET))(this);
	}
};
