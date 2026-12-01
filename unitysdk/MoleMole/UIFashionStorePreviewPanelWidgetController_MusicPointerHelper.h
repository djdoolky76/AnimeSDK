#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IPCJCODBDHM;
class JOCMALONJHG_PINKLHPGEII;
class KNNCJLEMCJA;
class LCCAMOJPNDL;
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::EventSystems { class BaseEventData; }
template <typename T> class IPPLCLPPPNI_1;
template <typename T> class PLAHMKIMBOO_1;

#define MOLEMOLE_UIFASHIONSTOREPREVIEWPANELWIDGETCONTROLLER_MUSICPOINTERHELPER_CURTIMETOPOINTERPOS_OFFSET UNITYSDK_OFFSET(0x193F96E0)
#define MOLEMOLE_UIFASHIONSTOREPREVIEWPANELWIDGETCONTROLLER_MUSICPOINTERHELPER_INIT_OFFSET UNITYSDK_OFFSET(0x193F8D80)
#define MOLEMOLE_UIFASHIONSTOREPREVIEWPANELWIDGETCONTROLLER_MUSICPOINTERHELPER_ONPOINTERPOSDRAG_OFFSET UNITYSDK_OFFSET(0x193F98D0)
#define MOLEMOLE_UIFASHIONSTOREPREVIEWPANELWIDGETCONTROLLER_MUSICPOINTERHELPER_POINTERPOSTOCURTIME_OFFSET UNITYSDK_OFFSET(0x193F9C60)
#define MOLEMOLE_UIFASHIONSTOREPREVIEWPANELWIDGETCONTROLLER_MUSICPOINTERHELPER_UPDATEPOINTERPOS_OFFSET UNITYSDK_OFFSET(0x193F94B0)
#define MOLEMOLE_UIFASHIONSTOREPREVIEWPANELWIDGETCONTROLLER_MUSICPOINTERHELPER_UPDATE_OFFSET UNITYSDK_OFFSET(0x193F9450)
#define MOLEMOLE_UIFASHIONSTOREPREVIEWPANELWIDGETCONTROLLER_MUSICPOINTERHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0x193F8BC0)

namespace MoleMole
{
	inline static constexpr unsigned int UIFashionStorePreviewPanelWidgetController_MusicPointerHelper_TypeDefinitionIndex = 90520;

	class UIFashionStorePreviewPanelWidgetController_MusicPointerHelper : public ::System::Object
	{
	public:
		::IPPLCLPPPNI_1<::System::Single>* _scrollViewStartTime; // 0x10
		::JOCMALONJHG_PINKLHPGEII* _fashionStoreData; // 0x18
		::UnityEngine::RectTransform* _pointerRoot; // 0x20
		::IPCJCODBDHM* _propertySyncHelper; // 0x28
		::PLAHMKIMBOO_1<::System::Single>* _timePerItem; // 0x30
		::PLAHMKIMBOO_1<::System::Single>* _sizePerItem; // 0x38
		::LCCAMOJPNDL* _propertyAllocateHelper; // 0x40
		::System::Boolean _pointerPosDirty; // 0x48

		::System::Void _ctor(::KNNCJLEMCJA* autoDisposePool)
		{
			return ((::System::Void(*)(::PVOID, ::KNNCJLEMCJA*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTOREPREVIEWPANELWIDGETCONTROLLER_MUSICPOINTERHELPER__CTOR_OFFSET))(this, autoDisposePool);
		}

		::System::Void Init(::UnityEngine::RectTransform* pointerRoot, ::JOCMALONJHG_PINKLHPGEII* fashionStoreData, ::IPPLCLPPPNI_1<::System::Single>* sizePerItem, ::IPPLCLPPPNI_1<::System::Single>* timePerItem, ::IPPLCLPPPNI_1<::System::Single>* scrollViewStartTime)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::JOCMALONJHG_PINKLHPGEII*, ::IPPLCLPPPNI_1<::System::Single>*, ::IPPLCLPPPNI_1<::System::Single>*, ::IPPLCLPPPNI_1<::System::Single>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTOREPREVIEWPANELWIDGETCONTROLLER_MUSICPOINTERHELPER_INIT_OFFSET))(this, pointerRoot, fashionStoreData, sizePerItem, timePerItem, scrollViewStartTime);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTOREPREVIEWPANELWIDGETCONTROLLER_MUSICPOINTERHELPER_UPDATE_OFFSET))(this);
		}

		::System::Boolean UpdatePointerPos()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTOREPREVIEWPANELWIDGETCONTROLLER_MUSICPOINTERHELPER_UPDATEPOINTERPOS_OFFSET))(this);
		}

		::System::Void OnPointerPosDrag(::UnityEngine::EventSystems::BaseEventData* eventData)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTOREPREVIEWPANELWIDGETCONTROLLER_MUSICPOINTERHELPER_ONPOINTERPOSDRAG_OFFSET))(this, eventData);
		}

		::System::Single CurTimeToPointerPos(::System::Single curTime, ::System::Single scrollViewStartTime)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTOREPREVIEWPANELWIDGETCONTROLLER_MUSICPOINTERHELPER_CURTIMETOPOINTERPOS_OFFSET))(this, curTime, scrollViewStartTime);
		}

		::System::Single PointerPosToCurTime(::System::Single pointerPosX, ::System::Single scrollViewStartTime)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTOREPREVIEWPANELWIDGETCONTROLLER_MUSICPOINTERHELPER_POINTERPOSTOCURTIME_OFFSET))(this, pointerPosX, scrollViewStartTime);
		}
	};
}
