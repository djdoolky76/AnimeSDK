#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIOnlineBottomBarWidgetController; }

#define LJBIBOPJLPD_JHGBAGBCFJC_KJAAFIBGJIF_OFFSET UNITYSDK_OFFSET(0x16556200)
#define LJBIBOPJLPD_JHGBAGBCFJC__CTOR_OFFSET UNITYSDK_OFFSET(0x165561F0)

inline static constexpr unsigned int LJBIBOPJLPD_JHGBAGBCFJC_TypeDefinitionIndex = 84622;

class LJBIBOPJLPD_JHGBAGBCFJC : public ::System::Object
{
public:
	::MoleMole::UIOnlineBottomBarWidgetController* DCFGPKLKLCF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJBIBOPJLPD_JHGBAGBCFJC__CTOR_OFFSET))(this);
	}

	::System::Void KJAAFIBGJIF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJBIBOPJLPD_JHGBAGBCFJC_KJAAFIBGJIF_OFFSET))(this);
	}
};
