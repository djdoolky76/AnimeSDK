#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIRidusGotBooPageController_KeyPosition.h"
#include "unitysdk/System/Object.h"

#define KNHLHOJCDEE_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x1815D2E0)
#define KNHLHOJCDEE__CTOR_OFFSET UNITYSDK_OFFSET(0x1815D2A0)

inline static constexpr unsigned int KNHLHOJCDEE_TypeDefinitionIndex = 42151;

class KNHLHOJCDEE : public ::System::Object
{
public:
	::MoleMole::UIRidusGotBooPageController_KeyPosition EPFOPCJNCBN; // 0x10
	::System::Single GMGOCLHEFOE; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHLHOJCDEE__CTOR_OFFSET))(this);
	}

	::System::Void AOMOFJPKLFK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHLHOJCDEE_AOMOFJPKLFK_OFFSET))(this);
	}
};
