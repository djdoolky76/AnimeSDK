#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENDALECDBKA.h"

#define BPACNNGMCAK_KIJOFLNEGJG_OFFSET UNITYSDK_OFFSET(0x1847FF70)
#define BPACNNGMCAK__CTOR_OFFSET UNITYSDK_OFFSET(0x1847FF60)

inline static constexpr unsigned int BPACNNGMCAK_TypeDefinitionIndex = 44990;

class BPACNNGMCAK : public ::ENDALECDBKA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPACNNGMCAK__CTOR_OFFSET))(this);
	}

	::System::Int64 KIJOFLNEGJG()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + BPACNNGMCAK_KIJOFLNEGJG_OFFSET))(this);
	}
};
