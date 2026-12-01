#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HJHDHIOGGAI;

#define KINKKNKCHFF_DMGAJBCLHNB_OFFSET UNITYSDK_OFFSET(0x1593AD30)
#define KINKKNKCHFF_FOLMBAAKEGP_OFFSET UNITYSDK_OFFSET(0x1593ADB0)
#define KINKKNKCHFF_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1593ACB0)

inline static constexpr unsigned int KINKKNKCHFF_TypeDefinitionIndex = 61163;

class KINKKNKCHFF : public ::System::Object
{
public:
	static ::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KINKKNKCHFF_MJPNJNDNLIE_OFFSET))();
	}

	static ::System::Void DMGAJBCLHNB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KINKKNKCHFF_DMGAJBCLHNB_OFFSET))();
	}

	static ::System::Void FOLMBAAKEGP(::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KINKKNKCHFF_FOLMBAAKEGP_OFFSET))(CKIBKCOOHPF);
	}
};
