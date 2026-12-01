#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AIPJCHLAFHH;
namespace MoleMole { class UIInLevelCameraHackChildWindowController; }
namespace System { class Action; }

#define AIPJCHLAFHH_GABKCPPEMAN_EHJBGMJBMHE_OFFSET UNITYSDK_OFFSET(0x15B04380)
#define AIPJCHLAFHH_GABKCPPEMAN__CTOR_OFFSET UNITYSDK_OFFSET(0x15B04370)

inline static constexpr unsigned int AIPJCHLAFHH_GABKCPPEMAN_TypeDefinitionIndex = 69967;

class AIPJCHLAFHH_GABKCPPEMAN : public ::System::Object
{
public:
	::MoleMole::UIInLevelCameraHackChildWindowController* DCFGPKLKLCF; // 0x10
	::AIPJCHLAFHH* FNBOEMNMCMG; // 0x18
	::System::Action* HNLDCINPCBM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIPJCHLAFHH_GABKCPPEMAN__CTOR_OFFSET))(this);
	}

	::System::Void EHJBGMJBMHE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIPJCHLAFHH_GABKCPPEMAN_EHJBGMJBMHE_OFFSET))(this);
	}
};
