#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

#define FFAPAOCGPOH_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x1671D3D0)
#define FFAPAOCGPOH_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x1671D4E0)
#define FFAPAOCGPOH__CTOR_OFFSET UNITYSDK_OFFSET(0x1671D460)

inline static constexpr unsigned int FFAPAOCGPOH_TypeDefinitionIndex = 88513;

class FFAPAOCGPOH : public ::LNPHFPJPOHO
{
public:
	::System::Int32 CEFBCCDBDGH; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAPAOCGPOH__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAPAOCGPOH_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAPAOCGPOH_DMCMALDCCNL_OFFSET))(this);
	}
};
