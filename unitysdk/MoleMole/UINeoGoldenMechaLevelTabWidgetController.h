#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class DCKOAANHHLE;
class MIOGNAAPDFA;
namespace MoleMole { class UIControlReference; }

#define MOLEMOLE_UINEOGOLDENMECHALEVELTABWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1C7AA100)
#define MOLEMOLE_UINEOGOLDENMECHALEVELTABWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1C7A9F90)
#define MOLEMOLE_UINEOGOLDENMECHALEVELTABWIDGETCONTROLLER_SETLEVEL_OFFSET UNITYSDK_OFFSET(0x1C7AA050)
#define MOLEMOLE_UINEOGOLDENMECHALEVELTABWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7AA170)
#define MOLEMOLE_UINEOGOLDENMECHALEVELTABWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1C7AA1D0)

namespace MoleMole
{
	inline static constexpr unsigned int UINeoGoldenMechaLevelTabWidgetController_TypeDefinitionIndex = 58334;

	class UINeoGoldenMechaLevelTabWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEOGOLDENMECHALEVELTABWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEOGOLDENMECHALEVELTABWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void SetLevel(::MIOGNAAPDFA* generalLevel)
		{
			return ((::System::Void(*)(::PVOID, ::MIOGNAAPDFA*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEOGOLDENMECHALEVELTABWIDGETCONTROLLER_SETLEVEL_OFFSET))(this, generalLevel);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEOGOLDENMECHALEVELTABWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::DCKOAANHHLE* ALEDLFCFHEK()
		{
			return ((::DCKOAANHHLE*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEOGOLDENMECHALEVELTABWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
