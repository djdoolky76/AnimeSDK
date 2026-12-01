#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BDICLKEECIP;
namespace MoleMole { class UIInLevelEavesdropChildWindowController; }
namespace System { class Action; }

#define BDICLKEECIP_FPADLDGMBKK_EHJBGMJBMHE_OFFSET UNITYSDK_OFFSET(0x17FB9880)
#define BDICLKEECIP_FPADLDGMBKK__CTOR_OFFSET UNITYSDK_OFFSET(0x17FB9870)

inline static constexpr unsigned int BDICLKEECIP_FPADLDGMBKK_TypeDefinitionIndex = 70320;

class BDICLKEECIP_FPADLDGMBKK : public ::System::Object
{
public:
	::System::Action* HNLDCINPCBM; // 0x10
	::MoleMole::UIInLevelEavesdropChildWindowController* DCFGPKLKLCF; // 0x18
	::BDICLKEECIP* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDICLKEECIP_FPADLDGMBKK__CTOR_OFFSET))(this);
	}

	::System::Void EHJBGMJBMHE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDICLKEECIP_FPADLDGMBKK_EHJBGMJBMHE_OFFSET))(this);
	}
};
