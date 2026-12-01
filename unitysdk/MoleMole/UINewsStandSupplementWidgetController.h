#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class DIBCMKLLPJA;
class HAGOGNHHGAI;
class KECHBLKPHDJ;
namespace MoleMole { class UIControlReference; }

#define MOLEMOLE_UINEWSSTANDSUPPLEMENTWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A26FF70)
#define MOLEMOLE_UINEWSSTANDSUPPLEMENTWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A270000)
#define MOLEMOLE_UINEWSSTANDSUPPLEMENTWIDGETCONTROLLER_UPDATEAD_OFFSET UNITYSDK_OFFSET(0x1A26FE50)
#define MOLEMOLE_UINEWSSTANDSUPPLEMENTWIDGETCONTROLLER_UPDATEHEADLINE_OFFSET UNITYSDK_OFFSET(0x1A26FC30)
#define MOLEMOLE_UINEWSSTANDSUPPLEMENTWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A270080)
#define MOLEMOLE_UINEWSSTANDSUPPLEMENTWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A2700E0)
#define MOLEMOLE_UINEWSSTANDSUPPLEMENTWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A270170)

namespace MoleMole
{
	inline static constexpr unsigned int UINewsStandSupplementWidgetController_TypeDefinitionIndex = 49929;

	class UINewsStandSupplementWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::HAGOGNHHGAI* _view; // 0x2B8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWSSTANDSUPPLEMENTWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void UpdateHeadLine(::DIBCMKLLPJA* config)
		{
			return ((::System::Void(*)(::PVOID, ::DIBCMKLLPJA*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWSSTANDSUPPLEMENTWIDGETCONTROLLER_UPDATEHEADLINE_OFFSET))(this, config);
		}

		::System::Void UpdateAD(::KECHBLKPHDJ* config)
		{
			return ((::System::Void(*)(::PVOID, ::KECHBLKPHDJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWSSTANDSUPPLEMENTWIDGETCONTROLLER_UPDATEAD_OFFSET))(this, config);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWSSTANDSUPPLEMENTWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWSSTANDSUPPLEMENTWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWSSTANDSUPPLEMENTWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWSSTANDSUPPLEMENTWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}
	};
}
