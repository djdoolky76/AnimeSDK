#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class NGFGIMINIEN;
template <typename T> class OFFOKECEPFF_1;

#define MOLEMOLE_UIBALLGAMETOOLBARBOSSWIDGETCONTROLLER_UISTATE_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x20CF49F0)
#define MOLEMOLE_UIBALLGAMETOOLBARBOSSWIDGETCONTROLLER_UISTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x20CF4AD0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBallGameToolbarBOSSWidgetController_UIState_TypeDefinitionIndex = 98885;

	class UIBallGameToolbarBOSSWidgetController_UIState : public ::NDJMLGEEHAC
	{
	public:
		::OFFOKECEPFF_1<::NGFGIMINIEN*>* Monster; // 0x88
		::OFFOKECEPFF_1<::System::Single>* MaxHp; // 0x90
		::OFFOKECEPFF_1<::System::Single>* CurHp; // 0x98
		::OFFOKECEPFF_1<::System::UInt32>* EntityID; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMETOOLBARBOSSWIDGETCONTROLLER_UISTATE__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMETOOLBARBOSSWIDGETCONTROLLER_UISTATE_ONCREATEPROPERTY_OFFSET))(this);
		}
	};
}
