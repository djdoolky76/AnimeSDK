#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
class PFCLKEMJGMH;

#define MOLEMOLE_UIGRANDMARCELADVENTUREPAGECONTROLLER___C__DISPLAYCLASS88_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C051F70)
#define MOLEMOLE_UIGRANDMARCELADVENTUREPAGECONTROLLER___C__DISPLAYCLASS88_0__REFRESHFRIENDLIST_B__0_OFFSET UNITYSDK_OFFSET(0x1C051F80)

namespace MoleMole
{
	inline static constexpr unsigned int UIGrandMarcelAdventurePageController___c__DisplayClass88_0_TypeDefinitionIndex = 40734;

	class UIGrandMarcelAdventurePageController___c__DisplayClass88_0 : public ::System::Object
	{
	public:
		::PFCLKEMJGMH* player; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGRANDMARCELADVENTUREPAGECONTROLLER___C__DISPLAYCLASS88_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _RefreshFriendList_b__0(::ANBNOOBJMOD* friend_)
		{
			return ((::System::Boolean(*)(::PVOID, ::ANBNOOBJMOD*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGRANDMARCELADVENTUREPAGECONTROLLER___C__DISPLAYCLASS88_0__REFRESHFRIENDLIST_B__0_OFFSET))(this, friend_);
		}
	};
}
