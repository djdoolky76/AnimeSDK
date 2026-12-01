#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HBCPCBDJODE;
namespace MoleMole { class UIGalgameReviewRowWidgetController; }

#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER___C__DISPLAYCLASS21_0__CTOR_OFFSET UNITYSDK_OFFSET(0x170AA9B0)
#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER___C__DISPLAYCLASS21_0__PLAYAUDIOEVENTLIST_B__0_OFFSET UNITYSDK_OFFSET(0x170AA9C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGalgameReviewRowWidgetController___c__DisplayClass21_0_TypeDefinitionIndex = 85337;

	class UIGalgameReviewRowWidgetController___c__DisplayClass21_0 : public ::System::Object
	{
	public:
		::MoleMole::UIGalgameReviewRowWidgetController* __4__this; // 0x10
		::HBCPCBDJODE* __9__0; // 0x18
		::System::Boolean isPlayedAfterVO; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 currPlayingEventCount; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER___C__DISPLAYCLASS21_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayAudioEventList_b__0(::System::UInt32 pendingId, ::System::UInt32 playingId)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER___C__DISPLAYCLASS21_0__PLAYAUDIOEVENTLIST_B__0_OFFSET))(this, pendingId, playingId);
		}
	};
}
