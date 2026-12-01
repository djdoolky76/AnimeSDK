#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define EFNLOGIOFFA_CIOBKANFJNO_OFFSET UNITYSDK_OFFSET(0x876050)
#define EFNLOGIOFFA_DMJLJJPLABF_OFFSET UNITYSDK_OFFSET(0x876040)
#define EFNLOGIOFFA_JNDCGMOKGDH_OFFSET UNITYSDK_OFFSET(0x8760B0)

inline static constexpr unsigned int EFNLOGIOFFA_TypeDefinitionIndex = 63278;

struct alignas(4) EFNLOGIOFFA
{
	::System::Boolean AJBGAPBCNBN; // 0x10

	::System::Void DMJLJJPLABF(::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EFNLOGIOFFA_DMJLJJPLABF_OFFSET))(this, GBKFBFNDLCL);
	}

	::System::Void CIOBKANFJNO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFNLOGIOFFA_CIOBKANFJNO_OFFSET))(this);
	}

	::System::Void JNDCGMOKGDH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFNLOGIOFFA_JNDCGMOKGDH_OFFSET))(this);
	}
};
