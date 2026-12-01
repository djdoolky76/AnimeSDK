#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/EffectLODType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define LFKGHEDAPCC_EBCNKODHOMM_OFFSET UNITYSDK_OFFSET(0x12654240)
#define LFKGHEDAPCC_HKAHKBMFCBD_OFFSET UNITYSDK_OFFSET(0x126541F0)
#define LFKGHEDAPCC_PBABHDJFGPJ_OFFSET UNITYSDK_OFFSET(0x12654100)

inline static constexpr unsigned int LFKGHEDAPCC_TypeDefinitionIndex = 47323;

class LFKGHEDAPCC : public ::System::Object
{
public:
	static ::System::String* PBABHDJFGPJ(::MoleMole::Config::EffectLODType HJIGCKNLNJE)
	{
		return ((::System::String*(*)(::MoleMole::Config::EffectLODType))((::PBYTE)hIl2Cpp + LFKGHEDAPCC_PBABHDJFGPJ_OFFSET))(HJIGCKNLNJE);
	}

	static ::MoleMole::Config::EffectLODType HKAHKBMFCBD(::MoleMole::Config::EffectLODType HJIGCKNLNJE)
	{
		return ((::MoleMole::Config::EffectLODType(*)(::MoleMole::Config::EffectLODType))((::PBYTE)hIl2Cpp + LFKGHEDAPCC_HKAHKBMFCBD_OFFSET))(HJIGCKNLNJE);
	}

	static ::MoleMole::Config::EffectLODType EBCNKODHOMM(::MoleMole::Config::EffectLODType HJIGCKNLNJE)
	{
		return ((::MoleMole::Config::EffectLODType(*)(::MoleMole::Config::EffectLODType))((::PBYTE)hIl2Cpp + LFKGHEDAPCC_EBCNKODHOMM_OFFSET))(HJIGCKNLNJE);
	}
};
