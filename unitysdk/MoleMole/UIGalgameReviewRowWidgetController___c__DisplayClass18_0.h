#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGalgameReviewRowWidgetController; }
namespace MoleMole::GalGame { class AudioEventItem; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER___C__DISPLAYCLASS18_0__CTOR_OFFSET UNITYSDK_OFFSET(0x196B7A20)
#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER___C__DISPLAYCLASS18_0__PLAYVOICE_B__0_OFFSET UNITYSDK_OFFSET(0x196B7A30)
#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER___C__DISPLAYCLASS18_0__PLAYVOICE_B__1_OFFSET UNITYSDK_OFFSET(0x196B7C60)
#define MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER___C__DISPLAYCLASS18_0__PLAYVOICE_G__PLAYAUDIOAFTERVO_2_OFFSET UNITYSDK_OFFSET(0x196B7C30)

namespace MoleMole
{
	inline static constexpr unsigned int UIGalgameReviewRowWidgetController___c__DisplayClass18_0_TypeDefinitionIndex = 85339;

	class UIGalgameReviewRowWidgetController___c__DisplayClass18_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::GalGame::AudioEventItem*>* audioListPlayAfterVo; // 0x10
		::MoleMole::UIGalgameReviewRowWidgetController* __4__this; // 0x18
		::System::Int64 stopTimeStampMs; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER___C__DISPLAYCLASS18_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayVoice_b__0(::System::UInt32 pendingId, ::System::UInt32 playingId)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER___C__DISPLAYCLASS18_0__PLAYVOICE_B__0_OFFSET))(this, pendingId, playingId);
		}

		::System::Void _PlayVoice_b__1(::System::UInt32 pendingId)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER___C__DISPLAYCLASS18_0__PLAYVOICE_B__1_OFFSET))(this, pendingId);
		}

		::System::Void _PlayVoice_g__PlayAudioAfterVO_2(::System::Collections::Generic::List_1<::MoleMole::GalGame::AudioEventItem*>* audioList)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::GalGame::AudioEventItem*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWROWWIDGETCONTROLLER___C__DISPLAYCLASS18_0__PLAYVOICE_G__PLAYAUDIOAFTERVO_2_OFFSET))(this, audioList);
		}
	};
}
