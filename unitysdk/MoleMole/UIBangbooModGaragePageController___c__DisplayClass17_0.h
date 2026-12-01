#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JFPLNBDEDBL;
namespace MoleMole { class UIBangbooModGaragePageController; }

#define MOLEMOLE_UIBANGBOOMODGARAGEPAGECONTROLLER___C__DISPLAYCLASS17_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFFEE50)
#define MOLEMOLE_UIBANGBOOMODGARAGEPAGECONTROLLER___C__DISPLAYCLASS17_0__SENDFAVORITECSREQ_B__0_OFFSET UNITYSDK_OFFSET(0x1BFFEE60)

namespace MoleMole
{
	inline static constexpr unsigned int UIBangbooModGaragePageController___c__DisplayClass17_0_TypeDefinitionIndex = 94448;

	class UIBangbooModGaragePageController___c__DisplayClass17_0 : public ::System::Object
	{
	public:
		::MoleMole::UIBangbooModGaragePageController* __4__this; // 0x10
		::JFPLNBDEDBL* buddyData; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGBOOMODGARAGEPAGECONTROLLER___C__DISPLAYCLASS17_0__CTOR_OFFSET))(this);
		}

		::System::Void _SendFavoriteCsReq_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGBOOMODGARAGEPAGECONTROLLER___C__DISPLAYCLASS17_0__SENDFAVORITECSREQ_B__0_OFFSET))(this);
		}
	};
}
