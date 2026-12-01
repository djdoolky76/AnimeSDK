#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NLIHOEHICEJ;
namespace MoleMole { class UIZenkovPreparePageController; }
namespace MoleMole { class UIZenkovPreparePageController_Context; }
namespace System { class Action; }
namespace System { template <typename T> class Func_1; }

#define MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS72_0__CTOR_OFFSET UNITYSDK_OFFSET(0x15F7BE20)
#define MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS72_0__SHOWCANCELCHARITYEQUIPMENTTIPS_B__0_OFFSET UNITYSDK_OFFSET(0x15F7BE30)
#define MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS72_0__SHOWCANCELCHARITYEQUIPMENTTIPS_B__1_OFFSET UNITYSDK_OFFSET(0x15F7C190)
#define MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS72_0__SHOWCANCELCHARITYEQUIPMENTTIPS_B__2_OFFSET UNITYSDK_OFFSET(0x15F7C370)
#define MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS72_0__SHOWCANCELCHARITYEQUIPMENTTIPS_B__3_OFFSET UNITYSDK_OFFSET(0x15F7C550)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovPreparePageController___c__DisplayClass72_0_TypeDefinitionIndex = 93528;

	class UIZenkovPreparePageController___c__DisplayClass72_0 : public ::System::Object
	{
	public:
		::System::Func_1<::System::Boolean>* isActionCurrent; // 0x10
		::System::Action* onConfirmed; // 0x18
		::NLIHOEHICEJ* zenkovModel; // 0x20
		::System::Action* __9__2; // 0x28
		::MoleMole::UIZenkovPreparePageController* __4__this; // 0x30
		::System::Action* __9__3; // 0x38
		::System::Func_1<::System::Boolean>* isValidContext; // 0x40
		::MoleMole::UIZenkovPreparePageController_Context* prepareContext; // 0x48
		::System::Int32 dungeonId; // 0x50
		::System::Int32 generation; // 0x54
		::System::Int32 requestVersion; // 0x58
		::System::Boolean closeItemInfo; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS72_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _ShowCancelCharityEquipmentTips_b__0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS72_0__SHOWCANCELCHARITYEQUIPMENTTIPS_B__0_OFFSET))(this);
		}

		::System::Void _ShowCancelCharityEquipmentTips_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS72_0__SHOWCANCELCHARITYEQUIPMENTTIPS_B__1_OFFSET))(this);
		}

		::System::Void _ShowCancelCharityEquipmentTips_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS72_0__SHOWCANCELCHARITYEQUIPMENTTIPS_B__2_OFFSET))(this);
		}

		::System::Void _ShowCancelCharityEquipmentTips_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS72_0__SHOWCANCELCHARITYEQUIPMENTTIPS_B__3_OFFSET))(this);
		}
	};
}
