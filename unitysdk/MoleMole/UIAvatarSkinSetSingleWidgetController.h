#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ScrollViewItemWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class CPFADNPACAO;
namespace MoleMole { class UIAvatarSkinSetSingleWidgetController_Data; }
namespace MoleMole { class UIControlReference; }
namespace System { class Object; }

#define MOLEMOLE_UIAVATARSKINSETSINGLEWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1C4B5DC0)
#define MOLEMOLE_UIAVATARSKINSETSINGLEWIDGETCONTROLLER_KIEMPAOPOEL_OFFSET UNITYSDK_OFFSET(0x1C4B5C20)
#define MOLEMOLE_UIAVATARSKINSETSINGLEWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1C4B5AC0)
#define MOLEMOLE_UIAVATARSKINSETSINGLEWIDGETCONTROLLER_ONITEMSELECT_OFFSET UNITYSDK_OFFSET(0x1C4B5CD0)
#define MOLEMOLE_UIAVATARSKINSETSINGLEWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x1C4B5B60)
#define MOLEMOLE_UIAVATARSKINSETSINGLEWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4B5E30)
#define MOLEMOLE_UIAVATARSKINSETSINGLEWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1C4B5E40)
#define MOLEMOLE_UIAVATARSKINSETSINGLEWIDGETCONTROLLER___BASE_ONITEMSELECT_OFFSET UNITYSDK_OFFSET(0x1C4B5EE0)
#define MOLEMOLE_UIAVATARSKINSETSINGLEWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x1C4B5F70)

namespace MoleMole
{
	inline static constexpr unsigned int UIAvatarSkinSetSingleWidgetController_TypeDefinitionIndex = 80011;

	class UIAvatarSkinSetSingleWidgetController : public ::MoleMole::ScrollViewItemWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARSKINSETSINGLEWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARSKINSETSINGLEWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnScrollItemUpdate(::System::Int32 index, ::System::Object* data, ::System::Boolean init)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARSKINSETSINGLEWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET))(this, index, data, init);
		}

		::System::Void OnItemSelect(::System::Boolean isSelect)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARSKINSETSINGLEWIDGETCONTROLLER_ONITEMSELECT_OFFSET))(this, isSelect);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARSKINSETSINGLEWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnItemSelect(::System::Boolean P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARSKINSETSINGLEWIDGETCONTROLLER___BASE_ONITEMSELECT_OFFSET))(this, P0);
		}

		::System::Void __base_OnScrollItemUpdate(::System::Int32 P0, ::System::Object* P1, ::System::Boolean P2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARSKINSETSINGLEWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET))(this, P0, P1, P2);
		}

		::CPFADNPACAO* ALEDLFCFHEK()
		{
			return ((::CPFADNPACAO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARSKINSETSINGLEWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}

		::System::Void KIEMPAOPOEL(::System::Int32 BIOCAHKFBAA, ::MoleMole::UIAvatarSkinSetSingleWidgetController_Data* PHHDCIKMJBO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::UIAvatarSkinSetSingleWidgetController_Data*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARSKINSETSINGLEWIDGETCONTROLLER_KIEMPAOPOEL_OFFSET))(this, BIOCAHKFBAA, PHHDCIKMJBO);
		}
	};
}
