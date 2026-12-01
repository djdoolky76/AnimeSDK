#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class INOJAECPODC;
namespace MoleMole { class UIBidKingPrepRowWidgetController; }

#define MOLEMOLE_UIBIDKINGPREPPAGECONTROLLER___C__DISPLAYCLASS55_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19C86D00)
#define MOLEMOLE_UIBIDKINGPREPPAGECONTROLLER___C__DISPLAYCLASS55_0__REFRESHSTAGEROWS_B__0_OFFSET UNITYSDK_OFFSET(0x19C86D10)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingPrepPageController___c__DisplayClass55_0_TypeDefinitionIndex = 51963;

	class UIBidKingPrepPageController___c__DisplayClass55_0 : public ::System::Object
	{
	public:
		::INOJAECPODC* stage; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPREPPAGECONTROLLER___C__DISPLAYCLASS55_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _RefreshStageRows_b__0(::MoleMole::UIBidKingPrepRowWidgetController* item)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIBidKingPrepRowWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPREPPAGECONTROLLER___C__DISPLAYCLASS55_0__REFRESHSTAGEROWS_B__0_OFFSET))(this, item);
		}
	};
}
