#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BGOAALCJNBA;
class OGOJBLCDKMM;

#define MOLEMOLE_UIZENKOVSHOPPINGMALLPAGECONTROLLER___C__DISPLAYCLASS45_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A8C2930)
#define MOLEMOLE_UIZENKOVSHOPPINGMALLPAGECONTROLLER___C__DISPLAYCLASS45_0__INITTABBTNGROUP_B__2_OFFSET UNITYSDK_OFFSET(0x1A8C2940)
#define MOLEMOLE_UIZENKOVSHOPPINGMALLPAGECONTROLLER___C__DISPLAYCLASS45_0__INITTABBTNGROUP_B__3_OFFSET UNITYSDK_OFFSET(0x1A8C2970)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovShoppingMallPageController___c__DisplayClass45_0_TypeDefinitionIndex = 83735;

	class UIZenkovShoppingMallPageController___c__DisplayClass45_0 : public ::System::Object
	{
	public:
		::System::Boolean isSingleShopMode; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSHOPPINGMALLPAGECONTROLLER___C__DISPLAYCLASS45_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _InitTabBtnGroup_b__2(::System::Int32 index, ::OGOJBLCDKMM* groupData)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OGOJBLCDKMM*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSHOPPINGMALLPAGECONTROLLER___C__DISPLAYCLASS45_0__INITTABBTNGROUP_B__2_OFFSET))(this, index, groupData);
		}

		::System::Boolean _InitTabBtnGroup_b__3(::System::Int32 index, ::BGOAALCJNBA* tabData)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BGOAALCJNBA*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSHOPPINGMALLPAGECONTROLLER___C__DISPLAYCLASS45_0__INITTABBTNGROUP_B__3_OFFSET))(this, index, tabData);
		}
	};
}
