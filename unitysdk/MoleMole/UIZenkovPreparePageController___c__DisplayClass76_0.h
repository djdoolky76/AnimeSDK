#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NLIHOEHICEJ;
namespace MoleMole { class UIZenkovPreparePageController; }
namespace MoleMole { class UIZenkovPreparePageController_Context; }

#define MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS76_0__CTOR_OFFSET UNITYSDK_OFFSET(0x15F7C5B0)
#define MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS76_0__SHOWCHARITYEQUIPMENTTIPS_B__0_OFFSET UNITYSDK_OFFSET(0x15F7C5C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovPreparePageController___c__DisplayClass76_0_TypeDefinitionIndex = 93533;

	class UIZenkovPreparePageController___c__DisplayClass76_0 : public ::System::Object
	{
	public:
		::NLIHOEHICEJ* zenkovModel; // 0x10
		::MoleMole::UIZenkovPreparePageController_Context* prepareContext; // 0x18
		::MoleMole::UIZenkovPreparePageController* __4__this; // 0x20
		::System::Int32 generation; // 0x28
		::System::Int32 dungeonId; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS76_0__CTOR_OFFSET))(this);
		}

		::System::Void _ShowCharityEquipmentTips_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS76_0__SHOWCHARITYEQUIPMENTTIPS_B__0_OFFSET))(this);
		}
	};
}
