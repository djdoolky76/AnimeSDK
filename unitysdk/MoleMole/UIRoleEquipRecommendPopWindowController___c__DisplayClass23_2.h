#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ILCLMOFOGHP;

#define MOLEMOLE_UIROLEEQUIPRECOMMENDPOPWINDOWCONTROLLER___C__DISPLAYCLASS23_2__CTOR_OFFSET UNITYSDK_OFFSET(0x18FCF6E0)
#define MOLEMOLE_UIROLEEQUIPRECOMMENDPOPWINDOWCONTROLLER___C__DISPLAYCLASS23_2__REFRESHRANDPROPERTYFILTERITEMS_B__3_OFFSET UNITYSDK_OFFSET(0x18FCFE30)

namespace MoleMole
{
	inline static constexpr unsigned int UIRoleEquipRecommendPopWindowController___c__DisplayClass23_2_TypeDefinitionIndex = 61612;

	template <typename T1, typename T2>
	class UIRoleEquipRecommendPopWindowController___c__DisplayClass23_2 : public ::System::Object
	{
	public:
		::System::Int32 PropertyId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEEQUIPRECOMMENDPOPWINDOWCONTROLLER___C__DISPLAYCLASS23_2__CTOR_OFFSET))(this);
		}

		::System::Boolean _RefreshRandPropertyFilterItems_b__3(::ILCLMOFOGHP* selectProperty)
		{
			return ((::System::Boolean(*)(::PVOID, ::ILCLMOFOGHP*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEEQUIPRECOMMENDPOPWINDOWCONTROLLER___C__DISPLAYCLASS23_2__REFRESHRANDPROPERTYFILTERITEMS_B__3_OFFSET))(this, selectProperty);
		}
	};
}
