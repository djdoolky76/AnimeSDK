#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECFMKLMODDN.h"
#include "unitysdk/MoleMole/Level/RatingType.h"
#include "unitysdk/System/Object.h"

#define GPGABOMPOFM_DMCGMKGMBGF_OFFSET UNITYSDK_OFFSET(0x178A0D40)

inline static constexpr unsigned int GPGABOMPOFM_TypeDefinitionIndex = 50561;

class GPGABOMPOFM : public ::System::Object
{
public:
	static ::ECFMKLMODDN DMCGMKGMBGF(::MoleMole::Level::RatingType EALJJDJEJBO)
	{
		return ((::ECFMKLMODDN(*)(::MoleMole::Level::RatingType))((::PBYTE)hIl2Cpp + GPGABOMPOFM_DMCGMKGMBGF_OFFSET))(EALJJDJEJBO);
	}
};
