#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIZenkovWarehousePageController; }
namespace MoleMole { class UIZenkovWarehousePageController_Context; }
namespace System { class Action; }

#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS93_0__CTOR_OFFSET UNITYSDK_OFFSET(0x10D16AE0)
#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS93_0__RUNSETTLETIPSSEQUENCE_B__1_OFFSET UNITYSDK_OFFSET(0x10D16AF0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovWarehousePageController___c__DisplayClass93_0_TypeDefinitionIndex = 57588;

	class UIZenkovWarehousePageController___c__DisplayClass93_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovWarehousePageController_Context* warehouseContext; // 0x10
		::MoleMole::UIZenkovWarehousePageController* __4__this; // 0x18
		::System::Int32 sequenceGeneration; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS93_0__CTOR_OFFSET))(this);
		}

		::System::Void _RunSettleTipsSequence_b__1(::System::Action* onFinished)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS93_0__RUNSETTLETIPSSEQUENCE_B__1_OFFSET))(this, onFinished);
		}
	};
}
