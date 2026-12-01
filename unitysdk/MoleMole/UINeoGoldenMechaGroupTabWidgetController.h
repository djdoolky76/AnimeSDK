#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class FPBLOFIDGOB;
class OLNGOFECBLF;
namespace MoleMole { class UIControlReference; }

#define MOLEMOLE_UINEOGOLDENMECHAGROUPTABWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x189716F0)
#define MOLEMOLE_UINEOGOLDENMECHAGROUPTABWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x18971580)
#define MOLEMOLE_UINEOGOLDENMECHAGROUPTABWIDGETCONTROLLER_SETGENERALGROUP_OFFSET UNITYSDK_OFFSET(0x18971640)
#define MOLEMOLE_UINEOGOLDENMECHAGROUPTABWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x18971760)
#define MOLEMOLE_UINEOGOLDENMECHAGROUPTABWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x189717C0)

namespace MoleMole
{
	inline static constexpr unsigned int UINeoGoldenMechaGroupTabWidgetController_TypeDefinitionIndex = 56639;

	class UINeoGoldenMechaGroupTabWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEOGOLDENMECHAGROUPTABWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEOGOLDENMECHAGROUPTABWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void SetGeneralGroup(::OLNGOFECBLF* group)
		{
			return ((::System::Void(*)(::PVOID, ::OLNGOFECBLF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEOGOLDENMECHAGROUPTABWIDGETCONTROLLER_SETGENERALGROUP_OFFSET))(this, group);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEOGOLDENMECHAGROUPTABWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::FPBLOFIDGOB* ALEDLFCFHEK()
		{
			return ((::FPBLOFIDGOB*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEOGOLDENMECHAGROUPTABWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
