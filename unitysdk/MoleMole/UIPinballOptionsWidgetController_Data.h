#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIPinballOptionsWidgetController_Data_AbilityDescType.h"
#include "unitysdk/MoleMole/UIPinballOptionsWidgetController_Data_DescDisplayMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/UIPinballOptionsWidgetController_Data_DescPanelData.h"
#include "unitysdk/ONONJCFPCMH_JAOPFONAOHL.h"

class GGCLJMCBDDL;
namespace System { class String; }

#define MOLEMOLE_UIPINBALLOPTIONSWIDGETCONTROLLER_DATA_CREATEAPPLIEDBUFF_OFFSET UNITYSDK_OFFSET(0x18203AA0)
#define MOLEMOLE_UIPINBALLOPTIONSWIDGETCONTROLLER_DATA_CREATEDESCPANELDATA_OFFSET UNITYSDK_OFFSET(0x18203B40)
#define MOLEMOLE_UIPINBALLOPTIONSWIDGETCONTROLLER_DATA_CREATESELECTABLEOPTION_OFFSET UNITYSDK_OFFSET(0x18203A00)
#define MOLEMOLE_UIPINBALLOPTIONSWIDGETCONTROLLER_DATA_GETDESCPANELDATA_OFFSET UNITYSDK_OFFSET(0x18203770)
#define MOLEMOLE_UIPINBALLOPTIONSWIDGETCONTROLLER_DATA_GET_DESCPANEL1_OFFSET UNITYSDK_OFFSET(0x18203740)
#define MOLEMOLE_UIPINBALLOPTIONSWIDGETCONTROLLER_DATA_GET_DESCPANEL2_OFFSET UNITYSDK_OFFSET(0x182038D0)
#define MOLEMOLE_UIPINBALLOPTIONSWIDGETCONTROLLER_DATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x182035E0)
#define MOLEMOLE_UIPINBALLOPTIONSWIDGETCONTROLLER_DATA_GET_NAMETEXTKEY_OFFSET UNITYSDK_OFFSET(0x18203660)
#define MOLEMOLE_UIPINBALLOPTIONSWIDGETCONTROLLER_DATA_GET_SHOWTALENTLABEL_OFFSET UNITYSDK_OFFSET(0x18203970)
#define MOLEMOLE_UIPINBALLOPTIONSWIDGETCONTROLLER_DATA_GET_TAGTEXTKEY_OFFSET UNITYSDK_OFFSET(0x182036D0)
#define MOLEMOLE_UIPINBALLOPTIONSWIDGETCONTROLLER_DATA_GET_TEMPLATE_OFFSET UNITYSDK_OFFSET(0x18203490)
#define MOLEMOLE_UIPINBALLOPTIONSWIDGETCONTROLLER_DATA_GET_USETALENTSTYLE_OFFSET UNITYSDK_OFFSET(0x18203910)
#define MOLEMOLE_UIPINBALLOPTIONSWIDGETCONTROLLER_DATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x182039E0)
#define MOLEMOLE_UIPINBALLOPTIONSWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x182039D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIPinballOptionsWidgetController_Data_TypeDefinitionIndex = 79186;

	class UIPinballOptionsWidgetController_Data : public ::System::Object
	{
	public:
		// static const ::System::Int32 GeneralOptionType = 0x1; // 0x0
		// static const ::System::String* PassiveTitleTextKey; // 0x0
		// static const ::System::String* TalentTitleTextKey; // 0x0
		::GGCLJMCBDDL* _template; // 0x10
		::System::Boolean CanApply; // 0x18
		::System::Boolean ShowSelect; // 0x19
		::System::Byte _padding0[0x2];
		::System::Int32 BallId; // 0x1C
		::MoleMole::UIPinballOptionsWidgetController_Data_DescDisplayMode DisplayMode; // 0x20
		::System::Int32 AppliedCount; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLOPTIONSWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::ONONJCFPCMH_JAOPFONAOHL snapshot)
		{
			return ((::System::Void(*)(::PVOID, ::ONONJCFPCMH_JAOPFONAOHL))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLOPTIONSWIDGETCONTROLLER_DATA__CTOR_1_OFFSET))(this, snapshot);
		}

		::GGCLJMCBDDL* get_Template()
		{
			return ((::GGCLJMCBDDL*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLOPTIONSWIDGETCONTROLLER_DATA_GET_TEMPLATE_OFFSET))(this);
		}

		::Foundation::AssetPath get_IconPath()
		{
			return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLOPTIONSWIDGETCONTROLLER_DATA_GET_ICONPATH_OFFSET))(this);
		}

		::System::String* get_NameTextKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLOPTIONSWIDGETCONTROLLER_DATA_GET_NAMETEXTKEY_OFFSET))(this);
		}

		::System::String* get_TagTextKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLOPTIONSWIDGETCONTROLLER_DATA_GET_TAGTEXTKEY_OFFSET))(this);
		}

		::MoleMole::UIPinballOptionsWidgetController_Data_DescPanelData get_DescPanel1()
		{
			return ((::MoleMole::UIPinballOptionsWidgetController_Data_DescPanelData(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLOPTIONSWIDGETCONTROLLER_DATA_GET_DESCPANEL1_OFFSET))(this);
		}

		::MoleMole::UIPinballOptionsWidgetController_Data_DescPanelData get_DescPanel2()
		{
			return ((::MoleMole::UIPinballOptionsWidgetController_Data_DescPanelData(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLOPTIONSWIDGETCONTROLLER_DATA_GET_DESCPANEL2_OFFSET))(this);
		}

		::System::Boolean get_UseTalentStyle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLOPTIONSWIDGETCONTROLLER_DATA_GET_USETALENTSTYLE_OFFSET))(this);
		}

		::System::Boolean get_ShowTalentLabel()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLOPTIONSWIDGETCONTROLLER_DATA_GET_SHOWTALENTLABEL_OFFSET))(this);
		}

		static ::MoleMole::UIPinballOptionsWidgetController_Data* CreateSelectableOption(::ONONJCFPCMH_JAOPFONAOHL snapshot)
		{
			return ((::MoleMole::UIPinballOptionsWidgetController_Data*(*)(::ONONJCFPCMH_JAOPFONAOHL))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLOPTIONSWIDGETCONTROLLER_DATA_CREATESELECTABLEOPTION_OFFSET))(snapshot);
		}

		static ::MoleMole::UIPinballOptionsWidgetController_Data* CreateAppliedBuff(::ONONJCFPCMH_JAOPFONAOHL snapshot)
		{
			return ((::MoleMole::UIPinballOptionsWidgetController_Data*(*)(::ONONJCFPCMH_JAOPFONAOHL))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLOPTIONSWIDGETCONTROLLER_DATA_CREATEAPPLIEDBUFF_OFFSET))(snapshot);
		}

		::MoleMole::UIPinballOptionsWidgetController_Data_DescPanelData GetDescPanelData(::System::Int32 panelIndex)
		{
			return ((::MoleMole::UIPinballOptionsWidgetController_Data_DescPanelData(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLOPTIONSWIDGETCONTROLLER_DATA_GETDESCPANELDATA_OFFSET))(this, panelIndex);
		}

		::MoleMole::UIPinballOptionsWidgetController_Data_DescPanelData CreateDescPanelData(::MoleMole::UIPinballOptionsWidgetController_Data_AbilityDescType descType, ::System::Boolean isLocked, ::System::Boolean showNew)
		{
			return ((::MoleMole::UIPinballOptionsWidgetController_Data_DescPanelData(*)(::PVOID, ::MoleMole::UIPinballOptionsWidgetController_Data_AbilityDescType, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLOPTIONSWIDGETCONTROLLER_DATA_CREATEDESCPANELDATA_OFFSET))(this, descType, isLocked, showNew);
		}
	};
}
