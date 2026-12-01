#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CHGCELJKKPK;
class DFGAECLLODC;

#define MOLEMOLE_UISTRATEGYDETAILPAGECONTROLLER___C__DISPLAYCLASS45_0__CTOR_OFFSET UNITYSDK_OFFSET(0x18FDE6A0)
#define MOLEMOLE_UISTRATEGYDETAILPAGECONTROLLER___C__DISPLAYCLASS45_0__ONTUTORIALBTNCLICKED_B__0_OFFSET UNITYSDK_OFFSET(0x18FDE6B0)

namespace MoleMole
{
	inline static constexpr unsigned int UIStrategyDetailPageController___c__DisplayClass45_0_TypeDefinitionIndex = 83475;

	class UIStrategyDetailPageController___c__DisplayClass45_0 : public ::System::Object
	{
	public:
		::DFGAECLLODC* config; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYDETAILPAGECONTROLLER___C__DISPLAYCLASS45_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnTutorialBtnClicked_b__0(::CHGCELJKKPK* data)
		{
			return ((::System::Void(*)(::PVOID, ::CHGCELJKKPK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYDETAILPAGECONTROLLER___C__DISPLAYCLASS45_0__ONTUTORIALBTNCLICKED_B__0_OFFSET))(this, data);
		}
	};
}
