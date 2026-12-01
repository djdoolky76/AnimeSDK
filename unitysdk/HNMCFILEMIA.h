#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"
#include "unitysdk/MoleMole/CharacterCameraDitheringData.h"

#define HNMCFILEMIA_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x15CAD8F0)
#define HNMCFILEMIA_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x15CADA10)
#define HNMCFILEMIA__CTOR_OFFSET UNITYSDK_OFFSET(0x15CAD9A0)

inline static constexpr unsigned int HNMCFILEMIA_TypeDefinitionIndex = 59871;

class HNMCFILEMIA : public ::LNPHFPJPOHO
{
public:
	::MoleMole::CharacterCameraDitheringData FCHLDLFPFFD; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNMCFILEMIA__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNMCFILEMIA_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNMCFILEMIA_DMCMALDCCNL_OFFSET))(this);
	}
};
