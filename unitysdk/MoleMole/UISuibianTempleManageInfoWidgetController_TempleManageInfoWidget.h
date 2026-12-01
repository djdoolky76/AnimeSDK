#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class HOPAGHBLINB;
template <typename T> class LACHJAJGPHO_1;
template <typename T> class OFFOKECEPFF_1;

#define MOLEMOLE_UISUIBIANTEMPLEMANAGEINFOWIDGETCONTROLLER_TEMPLEMANAGEINFOWIDGET_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x17695EC0)
#define MOLEMOLE_UISUIBIANTEMPLEMANAGEINFOWIDGETCONTROLLER_TEMPLEMANAGEINFOWIDGET__CTOR_OFFSET UNITYSDK_OFFSET(0x17695FD0)

namespace MoleMole
{
	inline static constexpr unsigned int UISuibianTempleManageInfoWidgetController_TempleManageInfoWidget_TypeDefinitionIndex = 40979;

	class UISuibianTempleManageInfoWidgetController_TempleManageInfoWidget : public ::NDJMLGEEHAC
	{
	public:
		::OFFOKECEPFF_1<::System::UInt32>* CurrentBenchID; // 0x88
		::LACHJAJGPHO_1<::System::Int32>* ProductIDList; // 0x90
		::OFFOKECEPFF_1<::System::Int32>* InitSelectProductID; // 0x98
		::OFFOKECEPFF_1<::System::Int32>* CurSelectProductID; // 0xA0
		::LACHJAJGPHO_1<::HOPAGHBLINB*>* ProductCanShowList; // 0xA8
		::OFFOKECEPFF_1<::System::UInt32>* GoodShelveID; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEMANAGEINFOWIDGETCONTROLLER_TEMPLEMANAGEINFOWIDGET__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEMANAGEINFOWIDGETCONTROLLER_TEMPLEMANAGEINFOWIDGET_ONCREATEPROPERTY_OFFSET))(this);
		}
	};
}
