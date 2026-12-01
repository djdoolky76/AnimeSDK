#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class EJDKICBGLME;
class NOEEPHBPPEP;
namespace MoleMole { class UIControlReference; }
template <typename T> class IPPLCLPPPNI_1;

#define MOLEMOLE_UISCARYNIGHTINLEVELCARDTAGROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x15826270)
#define MOLEMOLE_UISCARYNIGHTINLEVELCARDTAGROWWIDGETCONTROLLER_BIND_OFFSET UNITYSDK_OFFSET(0x158261C0)
#define MOLEMOLE_UISCARYNIGHTINLEVELCARDTAGROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x15826120)
#define MOLEMOLE_UISCARYNIGHTINLEVELCARDTAGROWWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x158262E0)
#define MOLEMOLE_UISCARYNIGHTINLEVELCARDTAGROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x15826340)

namespace MoleMole
{
	inline static constexpr unsigned int UIScaryNightInLevelCardTagRowWidgetController_TypeDefinitionIndex = 45333;

	class UIScaryNightInLevelCardTagRowWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTINLEVELCARDTAGROWWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTINLEVELCARDTAGROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void Bind(::IPPLCLPPPNI_1<::NOEEPHBPPEP*>* config, ::System::Int32 index)
		{
			return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::NOEEPHBPPEP*>*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTINLEVELCARDTAGROWWIDGETCONTROLLER_BIND_OFFSET))(this, config, index);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTINLEVELCARDTAGROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::EJDKICBGLME* ALEDLFCFHEK()
		{
			return ((::EJDKICBGLME*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTINLEVELCARDTAGROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
