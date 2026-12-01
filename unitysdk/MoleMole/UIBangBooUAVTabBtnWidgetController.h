#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UITowerDefenseTabBtnWidgetController.h"
#include "unitysdk/Foundation/AssetPath.h"

class ELIKPHMOFMI;
namespace MoleMole { class UIControlReference; }
namespace System { class String; }

#define MOLEMOLE_UIBANGBOOUAVTABBTNWIDGETCONTROLLER_EOAGAIHMGDB_OFFSET UNITYSDK_OFFSET(0x1CA66E60)
#define MOLEMOLE_UIBANGBOOUAVTABBTNWIDGETCONTROLLER_GCPCJODENJD_OFFSET UNITYSDK_OFFSET(0x1CA67090)
#define MOLEMOLE_UIBANGBOOUAVTABBTNWIDGETCONTROLLER_MPAHDHNKONP_OFFSET UNITYSDK_OFFSET(0x1CA67310)
#define MOLEMOLE_UIBANGBOOUAVTABBTNWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1CA65C40)
#define MOLEMOLE_UIBANGBOOUAVTABBTNWIDGETCONTROLLER_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0x1CA65D40)
#define MOLEMOLE_UIBANGBOOUAVTABBTNWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA67220)
#define MOLEMOLE_UIBANGBOOUAVTABBTNWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1CA67230)
#define MOLEMOLE_UIBANGBOOUAVTABBTNWIDGETCONTROLLER___BASE_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0x1CA67300)

namespace MoleMole
{
	inline static constexpr unsigned int UIBangBooUAVTabBtnWidgetController_TypeDefinitionIndex = 82084;

	class UIBangBooUAVTabBtnWidgetController : public ::MoleMole::UITowerDefenseTabBtnWidgetController
	{
	public:
		::ELIKPHMOFMI* _view; // 0x300

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGBOOUAVTABBTNWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGBOOUAVTABBTNWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void RefreshView(::System::Int32 levelid)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGBOOUAVTABBTNWIDGETCONTROLLER_REFRESHVIEW_OFFSET))(this, levelid);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGBOOUAVTABBTNWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_RefreshView(::System::Int32 P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGBOOUAVTABBTNWIDGETCONTROLLER___BASE_REFRESHVIEW_OFFSET))(this, P0);
		}

		::Foundation::AssetPath GCPCJODENJD(::System::Int32 KBPMIIEKDBA)
		{
			return ((::Foundation::AssetPath(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGBOOUAVTABBTNWIDGETCONTROLLER_GCPCJODENJD_OFFSET))(this, KBPMIIEKDBA);
		}

		::System::String* MPAHDHNKONP(::System::Int32 KBPMIIEKDBA)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGBOOUAVTABBTNWIDGETCONTROLLER_MPAHDHNKONP_OFFSET))(this, KBPMIIEKDBA);
		}

		::System::Boolean EOAGAIHMGDB(::System::Int32 KBPMIIEKDBA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGBOOUAVTABBTNWIDGETCONTROLLER_EOAGAIHMGDB_OFFSET))(this, KBPMIIEKDBA);
		}
	};
}
