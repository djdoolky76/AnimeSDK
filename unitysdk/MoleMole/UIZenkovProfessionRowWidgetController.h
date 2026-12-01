#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ScrollViewItemWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"
#include "unitysdk/UnityEngine/Color.h"

class NMFJHPHHPPD;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIZenkovProfessionRowWidgetController_Data; }
namespace System { class Object; }

#define MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x15F7CC60)
#define MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER_GET_NEEDCACHE_OFFSET UNITYSDK_OFFSET(0x15F7C960)
#define MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x15F7C980)
#define MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x15F7CA20)
#define MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0x15F7CAE0)
#define MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER_SETCOLOR_OFFSET UNITYSDK_OFFSET(0x15F7CCD0)
#define MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER_SET_NEEDCACHE_OFFSET UNITYSDK_OFFSET(0x15F7C970)
#define MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x15F7CD90)
#define MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x15F7CDA0)
#define MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x15F7CE40)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovProfessionRowWidgetController_TypeDefinitionIndex = 77535;

	class UIZenkovProfessionRowWidgetController : public ::MoleMole::ScrollViewItemWidgetController
	{
	public:
		::System::Boolean _COFBENLGJPE_k__BackingField; // 0x2E8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Boolean get_NeedCache()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER_GET_NEEDCACHE_OFFSET))(this);
		}

		::System::Void set_NeedCache(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER_SET_NEEDCACHE_OFFSET))(this, value);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnScrollItemUpdate(::System::Int32 index, ::System::Object* data, ::System::Boolean init)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET))(this, index, data, init);
		}

		::System::Void RefreshView(::MoleMole::UIZenkovProfessionRowWidgetController_Data* data)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIZenkovProfessionRowWidgetController_Data*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER_REFRESHVIEW_OFFSET))(this, data);
		}

		::System::Void SetColor(::UnityEngine::Color color)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER_SETCOLOR_OFFSET))(this, color);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnScrollItemUpdate(::System::Int32 P0, ::System::Object* P1, ::System::Boolean P2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET))(this, P0, P1, P2);
		}

		::NMFJHPHHPPD* ALEDLFCFHEK()
		{
			return ((::NMFJHPHHPPD*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPROFESSIONROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
