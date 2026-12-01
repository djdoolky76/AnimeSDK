#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OGOJBLCDKMM;

#define MOLEMOLE_UIZENKOVSHOPPINGMALLPAGECONTROLLER___C__DISPLAYCLASS79_0__CTOR_OFFSET UNITYSDK_OFFSET(0x140A43C0)
#define MOLEMOLE_UIZENKOVSHOPPINGMALLPAGECONTROLLER___C__DISPLAYCLASS79_0__ONTABGROUPSCROLLITEMUPDATE_B__0_OFFSET UNITYSDK_OFFSET(0x140A43D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovShoppingMallPageController___c__DisplayClass79_0_TypeDefinitionIndex = 83737;

	class UIZenkovShoppingMallPageController___c__DisplayClass79_0 : public ::System::Object
	{
	public:
		::OGOJBLCDKMM* groupData; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSHOPPINGMALLPAGECONTROLLER___C__DISPLAYCLASS79_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _OnTabGroupScrollItemUpdate_b__0(::System::Int32 _)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSHOPPINGMALLPAGECONTROLLER___C__DISPLAYCLASS79_0__ONTABGROUPSCROLLITEMUPDATE_B__0_OFFSET))(this, _);
		}
	};
}
