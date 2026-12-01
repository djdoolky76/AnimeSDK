#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ScrollViewItemWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class GLBMLFHBHEN;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIDigibooObjectRowWidgetController_Data; }
namespace System { class Object; }

#define MOLEMOLE_UIDIGIBOOOBJECTROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x185227F0)
#define MOLEMOLE_UIDIGIBOOOBJECTROWWIDGETCONTROLLER_KIEMPAOPOEL_OFFSET UNITYSDK_OFFSET(0x18522520)
#define MOLEMOLE_UIDIGIBOOOBJECTROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x185223C0)
#define MOLEMOLE_UIDIGIBOOOBJECTROWWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x18522460)
#define MOLEMOLE_UIDIGIBOOOBJECTROWWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x185226A0)
#define MOLEMOLE_UIDIGIBOOOBJECTROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x185226B0)
#define MOLEMOLE_UIDIGIBOOOBJECTROWWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x18522750)

namespace MoleMole
{
	inline static constexpr unsigned int UIDigibooObjectRowWidgetController_TypeDefinitionIndex = 72316;

	class UIDigibooObjectRowWidgetController : public ::MoleMole::ScrollViewItemWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDIGIBOOOBJECTROWWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDIGIBOOOBJECTROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnScrollItemUpdate(::System::Int32 index, ::System::Object* data, ::System::Boolean init)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDIGIBOOOBJECTROWWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET))(this, index, data, init);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDIGIBOOOBJECTROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnScrollItemUpdate(::System::Int32 P0, ::System::Object* P1, ::System::Boolean P2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDIGIBOOOBJECTROWWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET))(this, P0, P1, P2);
		}

		::System::Void KIEMPAOPOEL(::MoleMole::UIDigibooObjectRowWidgetController_Data* PHHDCIKMJBO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIDigibooObjectRowWidgetController_Data*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDIGIBOOOBJECTROWWIDGETCONTROLLER_KIEMPAOPOEL_OFFSET))(this, PHHDCIKMJBO);
		}

		::GLBMLFHBHEN* ALEDLFCFHEK()
		{
			return ((::GLBMLFHBHEN*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDIGIBOOOBJECTROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
