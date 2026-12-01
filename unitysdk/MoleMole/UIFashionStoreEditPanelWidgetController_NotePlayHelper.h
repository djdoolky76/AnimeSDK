#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIFashionStorePreviewPanelWidgetController_NotePlayHelper.h"
#include "unitysdk/System/ValueTuple_2.h"

class JOCMALONJHG_BFKMIIGMCBH;
class JOCMALONJHG_PINKLHPGEII;
class KNNCJLEMCJA;
namespace MoleMole { class UIFashionStorePreviewPanelWidgetController_MusicRowData; }
template <typename T> class IPPLCLPPPNI_1;

#define MOLEMOLE_UIFASHIONSTOREEDITPANELWIDGETCONTROLLER_NOTEPLAYHELPER_INIT_OFFSET UNITYSDK_OFFSET(0x1D379440)
#define MOLEMOLE_UIFASHIONSTOREEDITPANELWIDGETCONTROLLER_NOTEPLAYHELPER_PLAYSOUND_OFFSET UNITYSDK_OFFSET(0x1D3794F0)
#define MOLEMOLE_UIFASHIONSTOREEDITPANELWIDGETCONTROLLER_NOTEPLAYHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0x1D379430)
#define MOLEMOLE_UIFASHIONSTOREEDITPANELWIDGETCONTROLLER_NOTEPLAYHELPER___BASE_PLAYSOUND_OFFSET UNITYSDK_OFFSET(0x1D379C50)

namespace MoleMole
{
	inline static constexpr unsigned int UIFashionStoreEditPanelWidgetController_NotePlayHelper_TypeDefinitionIndex = 40277;

	class UIFashionStoreEditPanelWidgetController_NotePlayHelper : public ::MoleMole::UIFashionStorePreviewPanelWidgetController_NotePlayHelper
	{
	public:
		::MoleMole::UIFashionStorePreviewPanelWidgetController_MusicRowData* _musicRowData; // 0x50
		::JOCMALONJHG_BFKMIIGMCBH* _trackData; // 0x58

		::System::Void _ctor(::KNNCJLEMCJA* autoDisposePool)
		{
			return ((::System::Void(*)(::PVOID, ::KNNCJLEMCJA*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTOREEDITPANELWIDGETCONTROLLER_NOTEPLAYHELPER__CTOR_OFFSET))(this, autoDisposePool);
		}

		::System::Void Init(::JOCMALONJHG_PINKLHPGEII* fashionStoreData, ::JOCMALONJHG_BFKMIIGMCBH* fashionStoreTrackData, ::MoleMole::UIFashionStorePreviewPanelWidgetController_MusicRowData* musicRowData, ::IPPLCLPPPNI_1<::System::Boolean>* isShow)
		{
			return ((::System::Void(*)(::PVOID, ::JOCMALONJHG_PINKLHPGEII*, ::JOCMALONJHG_BFKMIIGMCBH*, ::MoleMole::UIFashionStorePreviewPanelWidgetController_MusicRowData*, ::IPPLCLPPPNI_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTOREEDITPANELWIDGETCONTROLLER_NOTEPLAYHELPER_INIT_OFFSET))(this, fashionStoreData, fashionStoreTrackData, musicRowData, isShow);
		}

		::System::Void PlaySound(::System::ValueTuple_2<::System::Int32, ::System::Int32> startNoteIndex, ::System::ValueTuple_2<::System::Int32, ::System::Int32> endNoteIndex)
		{
			return ((::System::Void(*)(::PVOID, ::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::ValueTuple_2<::System::Int32, ::System::Int32>))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTOREEDITPANELWIDGETCONTROLLER_NOTEPLAYHELPER_PLAYSOUND_OFFSET))(this, startNoteIndex, endNoteIndex);
		}

		::System::Void __base_PlaySound(::System::ValueTuple_2<::System::Int32, ::System::Int32> P0, ::System::ValueTuple_2<::System::Int32, ::System::Int32> P1)
		{
			return ((::System::Void(*)(::PVOID, ::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::ValueTuple_2<::System::Int32, ::System::Int32>))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTOREEDITPANELWIDGETCONTROLLER_NOTEPLAYHELPER___BASE_PLAYSOUND_OFFSET))(this, P0, P1);
		}
	};
}
