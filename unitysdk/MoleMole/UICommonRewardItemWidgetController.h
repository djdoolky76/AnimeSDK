#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class CFDNPAGDIJK;
class JHGIHFKDPJA;
namespace MoleMole { class UIControlReference; }

#define MOLEMOLE_UICOMMONREWARDITEMWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x19464EF0)
#define MOLEMOLE_UICOMMONREWARDITEMWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x19464BE0)
#define MOLEMOLE_UICOMMONREWARDITEMWIDGETCONTROLLER_SETDATA_OFFSET UNITYSDK_OFFSET(0x19464CA0)
#define MOLEMOLE_UICOMMONREWARDITEMWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x19464F60)
#define MOLEMOLE_UICOMMONREWARDITEMWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x19464FC0)

namespace MoleMole
{
	inline static constexpr unsigned int UICommonRewardItemWidgetController_TypeDefinitionIndex = 72567;

	class UICommonRewardItemWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMMONREWARDITEMWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMMONREWARDITEMWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void SetData(::CFDNPAGDIJK* data)
		{
			return ((::System::Void(*)(::PVOID, ::CFDNPAGDIJK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMMONREWARDITEMWIDGETCONTROLLER_SETDATA_OFFSET))(this, data);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMMONREWARDITEMWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::JHGIHFKDPJA* ALEDLFCFHEK()
		{
			return ((::JHGIHFKDPJA*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMMONREWARDITEMWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
