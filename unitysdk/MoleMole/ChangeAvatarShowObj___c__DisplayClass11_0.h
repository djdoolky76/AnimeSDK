#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
namespace MoleMole { class ChangeAvatarShowObj; }

#define MOLEMOLE_CHANGEAVATARSHOWOBJ___C__DISPLAYCLASS11_0__CTOR_OFFSET UNITYSDK_OFFSET(0x10865F30)
#define MOLEMOLE_CHANGEAVATARSHOWOBJ___C__DISPLAYCLASS11_0__ONPROCESS_B__0_OFFSET UNITYSDK_OFFSET(0x10865F40)

namespace MoleMole
{
	inline static constexpr unsigned int ChangeAvatarShowObj___c__DisplayClass11_0_TypeDefinitionIndex = 59762;

	class ChangeAvatarShowObj___c__DisplayClass11_0 : public ::System::Object
	{
	public:
		::MoleMole::ChangeAvatarShowObj* __4__this; // 0x10
		::LLCDNGJDBDO* itemDataNew; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHANGEAVATARSHOWOBJ___C__DISPLAYCLASS11_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnProcess_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHANGEAVATARSHOWOBJ___C__DISPLAYCLASS11_0__ONPROCESS_B__0_OFFSET))(this);
		}
	};
}
