#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FELDDGKOCEM;
class HHKFPBENOLN;
class IGAHIFNBIPP;
class MGCMDGDGLEB;
class PJGMCPGBHDG;

#define MGCMDGDGLEB_MMKOMAJFBAC_OHLLEJKHBCE_OFFSET UNITYSDK_OFFSET(0x1D36C770)
#define MGCMDGDGLEB_MMKOMAJFBAC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D36C760)

inline static constexpr unsigned int MGCMDGDGLEB_MMKOMAJFBAC_TypeDefinitionIndex = 86428;

class MGCMDGDGLEB_MMKOMAJFBAC : public ::System::Object
{
public:
	::FELDDGKOCEM* CDCMDBGNLLH; // 0x10
	::PJGMCPGBHDG* PJEFMLGAFEI; // 0x18
	::IGAHIFNBIPP* KLFEKDGOOAD; // 0x20
	::HHKFPBENOLN* DGKMJJILDJF; // 0x28
	::MGCMDGDGLEB* FNBOEMNMCMG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGCMDGDGLEB_MMKOMAJFBAC__CTOR_OFFSET))(this);
	}

	::System::Void OHLLEJKHBCE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGCMDGDGLEB_MMKOMAJFBAC_OHLLEJKHBCE_OFFSET))(this);
	}
};
