#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class BPGDHMKFGEH;
namespace MoleMole { class UIControlReference; }
namespace System { class Object; }

#define MOLEMOLE_UIBRANCHINGSTORIESBONDSELECTROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x19C8A0C0)
#define MOLEMOLE_UIBRANCHINGSTORIESBONDSELECTROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x19C89C40)
#define MOLEMOLE_UIBRANCHINGSTORIESBONDSELECTROWWIDGETCONTROLLER_ONSETDATA_OFFSET UNITYSDK_OFFSET(0x19C89CE0)
#define MOLEMOLE_UIBRANCHINGSTORIESBONDSELECTROWWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x19C8A130)
#define MOLEMOLE_UIBRANCHINGSTORIESBONDSELECTROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x19C8A190)
#define MOLEMOLE_UIBRANCHINGSTORIESBONDSELECTROWWIDGETCONTROLLER___BASE_ONSETDATA_OFFSET UNITYSDK_OFFSET(0x19C8A230)

namespace MoleMole
{
	inline static constexpr unsigned int UIBranchingStoriesBondSelectRowWidgetController_TypeDefinitionIndex = 49721;

	class UIBranchingStoriesBondSelectRowWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESBONDSELECTROWWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESBONDSELECTROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnSetData(::System::Object* data)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESBONDSELECTROWWIDGETCONTROLLER_ONSETDATA_OFFSET))(this, data);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESBONDSELECTROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnSetData(::System::Object* P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESBONDSELECTROWWIDGETCONTROLLER___BASE_ONSETDATA_OFFSET))(this, P0);
		}

		::BPGDHMKFGEH* ALEDLFCFHEK()
		{
			return ((::BPGDHMKFGEH*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESBONDSELECTROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
