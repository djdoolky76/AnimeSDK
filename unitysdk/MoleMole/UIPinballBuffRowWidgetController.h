#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/LPLIOHPJBBA.h"
#include "unitysdk/ONONJCFPCMH_JAOPFONAOHL.h"

class BNDPBHGJCBI;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class Object; }

#define MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER_EDEDENGPPII_OFFSET UNITYSDK_OFFSET(0x1897F3E0)
#define MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1897F260)
#define MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER_ONSETDATA_OFFSET UNITYSDK_OFFSET(0x1897F880)
#define MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1897F2F0)
#define MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1897F1F0)
#define MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1897F040)
#define MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER_REFRESHBUFF_1_OFFSET UNITYSDK_OFFSET(0x1897F800)
#define MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER_REFRESHBUFF_OFFSET UNITYSDK_OFFSET(0x1897F370)
#define MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER_SETANIMATIONENABLED_OFFSET UNITYSDK_OFFSET(0x1897F9A0)
#define MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER_SETEMPTY_OFFSET UNITYSDK_OFFSET(0x1897F0C0)
#define MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1897F9F0)
#define MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1897FA50)
#define MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER___BASE_ONSETDATA_OFFSET UNITYSDK_OFFSET(0x1897FAE0)
#define MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1897FB80)
#define MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1897FC10)
#define MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1897FCA0)

namespace MoleMole
{
	inline static constexpr unsigned int UIPinballBuffRowWidgetController_TypeDefinitionIndex = 72283;

	class UIPinballBuffRowWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		// static const ::System::Int32 NNNNKJAIAMC = 0x1; // 0x0
		::BNDPBHGJCBI* _view; // 0x2B8
		::System::Int32 MADAOCFHKDG; // 0x2C0
		::System::Boolean IIKNIHJCNLM; // 0x2C4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void RefreshBuff(::ONONJCFPCMH_JAOPFONAOHL snapshot)
		{
			return ((::System::Void(*)(::PVOID, ::ONONJCFPCMH_JAOPFONAOHL))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER_REFRESHBUFF_OFFSET))(this, snapshot);
		}

		::System::Void RefreshBuff_1(::LPLIOHPJBBA snapshot)
		{
			return ((::System::Void(*)(::PVOID, ::LPLIOHPJBBA))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER_REFRESHBUFF_1_OFFSET))(this, snapshot);
		}

		::System::Void OnSetData(::System::Object* data, ::System::Object* additionalData)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER_ONSETDATA_OFFSET))(this, data, additionalData);
		}

		::System::Void SetAnimationEnabled(::System::Boolean enabled)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER_SETANIMATIONENABLED_OFFSET))(this, enabled);
		}

		::System::Void SetEmpty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER_SETEMPTY_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnSetData(::System::Object* P0, ::System::Object* P1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER___BASE_ONSETDATA_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void EDEDENGPPII(::System::Int32 JAKCIDFOKPL, ::System::Int32 NGBLHOLNIAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLBUFFROWWIDGETCONTROLLER_EDEDENGPPII_OFFSET))(this, JAKCIDFOKPL, NGBLHOLNIAA);
		}
	};
}
