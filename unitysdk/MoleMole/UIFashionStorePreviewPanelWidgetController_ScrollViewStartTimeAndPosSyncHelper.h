#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NAPScrollView/DataStruct/MoveContext.h"
#include "unitysdk/System/Nullable_1.h"

class IPCJCODBDHM;
class JOCMALONJHG_PINKLHPGEII;
class KNNCJLEMCJA;
class LCCAMOJPNDL;
class MonoUITableScrollV2;
namespace System { template <typename T> class Func_1; }
template <typename T> class OFFOKECEPFF_1;
template <typename T> class PLAHMKIMBOO_1;

#define MOLEMOLE_UIFASHIONSTOREPREVIEWPANELWIDGETCONTROLLER_SCROLLVIEWSTARTTIMEANDPOSSYNCHELPER_CALSCROLLVIEWSTARTTIME_OFFSET UNITYSDK_OFFSET(0x193FA9A0)
#define MOLEMOLE_UIFASHIONSTOREPREVIEWPANELWIDGETCONTROLLER_SCROLLVIEWSTARTTIMEANDPOSSYNCHELPER_INIT_OFFSET UNITYSDK_OFFSET(0x193FA010)
#define MOLEMOLE_UIFASHIONSTOREPREVIEWPANELWIDGETCONTROLLER_SCROLLVIEWSTARTTIMEANDPOSSYNCHELPER_ONMUSICTRACKMOVE_OFFSET UNITYSDK_OFFSET(0x193FB1C0)
#define MOLEMOLE_UIFASHIONSTOREPREVIEWPANELWIDGETCONTROLLER_SCROLLVIEWSTARTTIMEANDPOSSYNCHELPER_SCROLLVIEWSTARTTIMETOSCROLLDELTA_OFFSET UNITYSDK_OFFSET(0x193FA760)
#define MOLEMOLE_UIFASHIONSTOREPREVIEWPANELWIDGETCONTROLLER_SCROLLVIEWSTARTTIMEANDPOSSYNCHELPER_UPDATESCROLLVIEWSTARTTIME_OFFSET UNITYSDK_OFFSET(0x193FA600)
#define MOLEMOLE_UIFASHIONSTOREPREVIEWPANELWIDGETCONTROLLER_SCROLLVIEWSTARTTIMEANDPOSSYNCHELPER_UPDATE_OFFSET UNITYSDK_OFFSET(0x193FA5A0)
#define MOLEMOLE_UIFASHIONSTOREPREVIEWPANELWIDGETCONTROLLER_SCROLLVIEWSTARTTIMEANDPOSSYNCHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0x193F9E50)

namespace MoleMole
{
	inline static constexpr unsigned int UIFashionStorePreviewPanelWidgetController_ScrollViewStartTimeAndPosSyncHelper_TypeDefinitionIndex = 90517;

	class UIFashionStorePreviewPanelWidgetController_ScrollViewStartTimeAndPosSyncHelper : public ::System::Object
	{
	public:
		::OFFOKECEPFF_1<::System::Single>* _scrollViewStartTime; // 0x10
		::LCCAMOJPNDL* _propertyAllocateHelper; // 0x18
		::JOCMALONJHG_PINKLHPGEII* _fashionStoreData; // 0x20
		::System::Func_1<::MonoUITableScrollV2*>* _scrollViewGetter; // 0x28
		::PLAHMKIMBOO_1<::System::Single>* _timePerItem; // 0x30
		::IPCJCODBDHM* _propertySyncHelper; // 0x38
		::PLAHMKIMBOO_1<::System::Single>* _sizePerItem; // 0x40
		::System::Boolean _scrollViewStartTimeDirty; // 0x48

		::System::Void _ctor(::KNNCJLEMCJA* autoDisposePool)
		{
			return ((::System::Void(*)(::PVOID, ::KNNCJLEMCJA*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTOREPREVIEWPANELWIDGETCONTROLLER_SCROLLVIEWSTARTTIMEANDPOSSYNCHELPER__CTOR_OFFSET))(this, autoDisposePool);
		}

		::System::Void Init(::JOCMALONJHG_PINKLHPGEII* fashionStoreData, ::PLAHMKIMBOO_1<::System::Single>* sizePerItem, ::PLAHMKIMBOO_1<::System::Single>* timePerItem, ::OFFOKECEPFF_1<::System::Single>* scrollViewStartTime, ::System::Func_1<::MonoUITableScrollV2*>* scrollViewGetter)
		{
			return ((::System::Void(*)(::PVOID, ::JOCMALONJHG_PINKLHPGEII*, ::PLAHMKIMBOO_1<::System::Single>*, ::PLAHMKIMBOO_1<::System::Single>*, ::OFFOKECEPFF_1<::System::Single>*, ::System::Func_1<::MonoUITableScrollV2*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTOREPREVIEWPANELWIDGETCONTROLLER_SCROLLVIEWSTARTTIMEANDPOSSYNCHELPER_INIT_OFFSET))(this, fashionStoreData, sizePerItem, timePerItem, scrollViewStartTime, scrollViewGetter);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTOREPREVIEWPANELWIDGETCONTROLLER_SCROLLVIEWSTARTTIMEANDPOSSYNCHELPER_UPDATE_OFFSET))(this);
		}

		::System::Nullable_1<::System::Single> ScrollViewStartTimeToScrollDelta(::System::Single newStartTime)
		{
			return ((::System::Nullable_1<::System::Single>(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTOREPREVIEWPANELWIDGETCONTROLLER_SCROLLVIEWSTARTTIMEANDPOSSYNCHELPER_SCROLLVIEWSTARTTIMETOSCROLLDELTA_OFFSET))(this, newStartTime);
		}

		::System::Nullable_1<::System::Single> CalScrollViewStartTime()
		{
			return ((::System::Nullable_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTOREPREVIEWPANELWIDGETCONTROLLER_SCROLLVIEWSTARTTIMEANDPOSSYNCHELPER_CALSCROLLVIEWSTARTTIME_OFFSET))(this);
		}

		::System::Void OnMusicTrackMove(::NAPScrollView::DataStruct::MoveContext moveContext, ::System::Single currentPosition)
		{
			return ((::System::Void(*)(::PVOID, ::NAPScrollView::DataStruct::MoveContext, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTOREPREVIEWPANELWIDGETCONTROLLER_SCROLLVIEWSTARTTIMEANDPOSSYNCHELPER_ONMUSICTRACKMOVE_OFFSET))(this, moveContext, currentPosition);
		}

		::System::Boolean UpdateScrollViewStartTime()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTOREPREVIEWPANELWIDGETCONTROLLER_SCROLLVIEWSTARTTIMEANDPOSSYNCHELPER_UPDATESCROLLVIEWSTARTTIME_OFFSET))(this);
		}
	};
}
