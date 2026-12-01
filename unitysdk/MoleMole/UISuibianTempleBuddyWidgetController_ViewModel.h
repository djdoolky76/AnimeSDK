#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class KGDNMHCGGNF;
class KNNCJLEMCJA;
namespace MoleMole { class UISuibianTempleBuddyWidgetController_MultiSelectContext; }
namespace System { class Object; }
template <typename T> class GOCCJOEPPPC_1;

#define MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_VIEWMODEL_GET_MULTISELECTCONTEXT_OFFSET UNITYSDK_OFFSET(0x18736F60)
#define MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_VIEWMODEL_GET_SCENARIO_OFFSET UNITYSDK_OFFSET(0x18736F40)
#define MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_VIEWMODEL_GET_TEMPLEBUDDY_OFFSET UNITYSDK_OFFSET(0x18736F70)
#define MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_VIEWMODEL_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x18736F80)
#define MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_VIEWMODEL_SET_MULTISELECTCONTEXT_OFFSET UNITYSDK_OFFSET(0x187343E0)
#define MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_VIEWMODEL_SET_SCENARIO_OFFSET UNITYSDK_OFFSET(0x18736F50)
#define MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_VIEWMODEL_SET_TEMPLEBUDDY_OFFSET UNITYSDK_OFFSET(0x187327C0)
#define MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_VIEWMODEL__CTOR_OFFSET UNITYSDK_OFFSET(0x18732080)

namespace MoleMole
{
	inline static constexpr unsigned int UISuibianTempleBuddyWidgetController_ViewModel_TypeDefinitionIndex = 46737;

	class UISuibianTempleBuddyWidgetController_ViewModel : public ::NDJMLGEEHAC
	{
	public:
		::MoleMole::UISuibianTempleBuddyWidgetController_MultiSelectContext* _multiSelectContext; // 0x88
		::KGDNMHCGGNF* _templeBuddy; // 0x90
		::GOCCJOEPPPC_1<::System::Object*>* _Scenario_k__BackingField; // 0x98

		::System::Void _ctor(::KNNCJLEMCJA* autoDisposePool)
		{
			return ((::System::Void(*)(::PVOID, ::KNNCJLEMCJA*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_VIEWMODEL__CTOR_OFFSET))(this, autoDisposePool);
		}

		::GOCCJOEPPPC_1<::System::Object*>* get_Scenario()
		{
			return ((::GOCCJOEPPPC_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_VIEWMODEL_GET_SCENARIO_OFFSET))(this);
		}

		::System::Void set_Scenario(::GOCCJOEPPPC_1<::System::Object*>* value)
		{
			return ((::System::Void(*)(::PVOID, ::GOCCJOEPPPC_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_VIEWMODEL_SET_SCENARIO_OFFSET))(this, value);
		}

		::MoleMole::UISuibianTempleBuddyWidgetController_MultiSelectContext* get_MultiSelectContext()
		{
			return ((::MoleMole::UISuibianTempleBuddyWidgetController_MultiSelectContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_VIEWMODEL_GET_MULTISELECTCONTEXT_OFFSET))(this);
		}

		::System::Void set_MultiSelectContext(::MoleMole::UISuibianTempleBuddyWidgetController_MultiSelectContext* value)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UISuibianTempleBuddyWidgetController_MultiSelectContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_VIEWMODEL_SET_MULTISELECTCONTEXT_OFFSET))(this, value);
		}

		::KGDNMHCGGNF* get_TempleBuddy()
		{
			return ((::KGDNMHCGGNF*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_VIEWMODEL_GET_TEMPLEBUDDY_OFFSET))(this);
		}

		::System::Void set_TempleBuddy(::KGDNMHCGGNF* value)
		{
			return ((::System::Void(*)(::PVOID, ::KGDNMHCGGNF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_VIEWMODEL_SET_TEMPLEBUDDY_OFFSET))(this, value);
		}

		::System::Void OnCreateProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_VIEWMODEL_ONCREATEPROPERTY_OFFSET))(this);
		}
	};
}
