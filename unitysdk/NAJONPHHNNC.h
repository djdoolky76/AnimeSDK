#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

#define NAJONPHHNNC_INIJGAJDKIH_OFFSET UNITYSDK_OFFSET(0x173A1E50)
#define NAJONPHHNNC_POSTSIMULATIONUPDATE_OFFSET UNITYSDK_OFFSET(0x173A1C00)
#define NAJONPHHNNC__CTOR_OFFSET UNITYSDK_OFFSET(0x173A1E00)

inline static constexpr unsigned int NAJONPHHNNC_TypeDefinitionIndex = 58538;

class NAJONPHHNNC : public ::NDJOJFEBDBM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAJONPHHNNC__CTOR_OFFSET))(this);
	}

	::System::Void PostSimulationUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAJONPHHNNC_POSTSIMULATIONUPDATE_OFFSET))(this);
	}

	::System::Void INIJGAJDKIH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAJONPHHNNC_INIJGAJDKIH_OFFSET))(this);
	}
};
