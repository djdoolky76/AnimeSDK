#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"
#include "unitysdk/OIKPAELFOIO.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/DKBHIPOBIJC.h"

namespace MoleMole { class ZipLineSubSystem; }
namespace MoleMole { class ZipLineSubSystem_CommonSkill; }
namespace MoleMole { class ZipLineSubSystem_EnterPointModel; }
namespace MoleMole { class ZipLineSubSystem_ExitPointModel; }
namespace MoleMole { class ZipLineSubSystem_MainState; }
namespace MoleMole { class ZipLineSubSystem_SwitchPointModel; }
template <typename T> class IPPLCLPPPNI_1;
template <typename T> class OFFOKECEPFF_1;

#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_GET_ENABLEEXIT_OFFSET UNITYSDK_OFFSET(0x16AB9310)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_GET_ENABLEHUDINPUT_OFFSET UNITYSDK_OFFSET(0x16AB9350)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_GET_ENABLESWITCH_OFFSET UNITYSDK_OFFSET(0x16AB92D0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_GET_ENABLETURNBACK_OFFSET UNITYSDK_OFFSET(0x16AB92F0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_GET_ENTERPOINTDATA_OFFSET UNITYSDK_OFFSET(0x16AB9270)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_GET_EXITPOINTDATA_OFFSET UNITYSDK_OFFSET(0x16AB92B0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_GET_INCONSOLECOMBO_OFFSET UNITYSDK_OFFSET(0x16AB93D0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_GET_INZIPLINEHUD_OFFSET UNITYSDK_OFFSET(0x16AB93F0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_GET_ISENTERING_OFFSET UNITYSDK_OFFSET(0x16AB9330)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_GET_SHOWENTERPOINT_OFFSET UNITYSDK_OFFSET(0x16AB9370)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_GET_SHOWEXITPOINT_OFFSET UNITYSDK_OFFSET(0x16AB93B0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_GET_SHOWSWITCHPOINT_OFFSET UNITYSDK_OFFSET(0x16AB9390)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_GET_SWITCHPOINTDATA_OFFSET UNITYSDK_OFFSET(0x16AB9290)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x16AB9410)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_SET_ENABLEEXIT_OFFSET UNITYSDK_OFFSET(0x16AB9320)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_SET_ENABLEHUDINPUT_OFFSET UNITYSDK_OFFSET(0x16AB9360)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_SET_ENABLESWITCH_OFFSET UNITYSDK_OFFSET(0x16AB92E0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_SET_ENABLETURNBACK_OFFSET UNITYSDK_OFFSET(0x16AB9300)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_SET_ENTERPOINTDATA_OFFSET UNITYSDK_OFFSET(0x16AB9280)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_SET_EXITPOINTDATA_OFFSET UNITYSDK_OFFSET(0x16AB92C0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_SET_INCONSOLECOMBO_OFFSET UNITYSDK_OFFSET(0x16AB93E0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_SET_INZIPLINEHUD_OFFSET UNITYSDK_OFFSET(0x16AB9400)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_SET_ISENTERING_OFFSET UNITYSDK_OFFSET(0x16AB9340)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_SET_SHOWENTERPOINT_OFFSET UNITYSDK_OFFSET(0x16AB9380)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_SET_SHOWEXITPOINT_OFFSET UNITYSDK_OFFSET(0x16AB93C0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_SET_SHOWSWITCHPOINT_OFFSET UNITYSDK_OFFSET(0x16AB93A0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_SET_SWITCHPOINTDATA_OFFSET UNITYSDK_OFFSET(0x16AB92A0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__CTOR_OFFSET UNITYSDK_OFFSET(0x16AB9060)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_0_OFFSET UNITYSDK_OFFSET(0x16AB9970)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_10_OFFSET UNITYSDK_OFFSET(0x16ABBF10)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_11_OFFSET UNITYSDK_OFFSET(0x16ABC050)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_12_OFFSET UNITYSDK_OFFSET(0x16ABC420)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_13_OFFSET UNITYSDK_OFFSET(0x16ABC560)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_14_OFFSET UNITYSDK_OFFSET(0x16ABC670)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_1_OFFSET UNITYSDK_OFFSET(0x16AB9AA0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_2_OFFSET UNITYSDK_OFFSET(0x16ABA190)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_3_OFFSET UNITYSDK_OFFSET(0x16ABA7F0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_4_OFFSET UNITYSDK_OFFSET(0x16ABAEE0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_5_OFFSET UNITYSDK_OFFSET(0x16ABB620)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_6_OFFSET UNITYSDK_OFFSET(0x16ABB7B0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_7_OFFSET UNITYSDK_OFFSET(0x16ABB7F0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_8_OFFSET UNITYSDK_OFFSET(0x16ABBB50)
#define MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_9_OFFSET UNITYSDK_OFFSET(0x16ABBC90)

namespace MoleMole
{
	inline static constexpr unsigned int ZipLineSubSystem_HUDModel_TypeDefinitionIndex = 59029;

	class ZipLineSubSystem_HUDModel : public ::NDJMLGEEHAC
	{
	public:
		::IPPLCLPPPNI_1<::System::Boolean>* _ShowEnterPoint_k__BackingField; // 0x88
		::MoleMole::ZipLineSubSystem_EnterPointModel* _enterPoint; // 0x90
		::MoleMole::ZipLineSubSystem_ExitPointModel* _exit; // 0x98
		::MoleMole::ZipLineSubSystem_SwitchPointModel* _switchPoint; // 0xA0
		::IPPLCLPPPNI_1<::System::Nullable_1<::OIKPAELFOIO>>* _SwitchPointData_k__BackingField; // 0xA8
		::OFFOKECEPFF_1<::System::Boolean>* _InConsoleCombo_k__BackingField; // 0xB0
		::IPPLCLPPPNI_1<::System::Nullable_1<::OIKPAELFOIO>>* _ExitPointData_k__BackingField; // 0xB8
		::IPPLCLPPPNI_1<::System::Boolean>* _ShowSwitchPoint_k__BackingField; // 0xC0
		::OFFOKECEPFF_1<::System::Boolean>* _EnableSwitch_k__BackingField; // 0xC8
		::IPPLCLPPPNI_1<::System::Nullable_1<::OIKPAELFOIO>>* _EnterPointData_k__BackingField; // 0xD0
		::OFFOKECEPFF_1<::System::Int32>* _IsEntering_k__BackingField; // 0xD8
		::OFFOKECEPFF_1<::System::Boolean>* _EnableExit_k__BackingField; // 0xE0
		::IPPLCLPPPNI_1<::System::Boolean>* _ShowExitPoint_k__BackingField; // 0xE8
		::MoleMole::ZipLineSubSystem_MainState* _mainState; // 0xF0
		::IPPLCLPPPNI_1<::System::Boolean>* _InZipLineHUD_k__BackingField; // 0xF8
		::MoleMole::ZipLineSubSystem_CommonSkill* _commonSkill; // 0x100
		::OFFOKECEPFF_1<::System::Boolean>* _EnableTurnBack_k__BackingField; // 0x108
		::MoleMole::ZipLineSubSystem* _ownerSubSystem; // 0x110
		::IPPLCLPPPNI_1<::System::Boolean>* _EnableHUDInput_k__BackingField; // 0x118

		::System::Void _ctor(::MoleMole::ZipLineSubSystem* ownerSubSystem, ::MoleMole::ZipLineSubSystem_MainState* mainState, ::MoleMole::ZipLineSubSystem_EnterPointModel* enterPoint, ::MoleMole::ZipLineSubSystem_SwitchPointModel* switchPoint, ::MoleMole::ZipLineSubSystem_ExitPointModel* exit, ::MoleMole::ZipLineSubSystem_CommonSkill* commonSkill)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ZipLineSubSystem*, ::MoleMole::ZipLineSubSystem_MainState*, ::MoleMole::ZipLineSubSystem_EnterPointModel*, ::MoleMole::ZipLineSubSystem_SwitchPointModel*, ::MoleMole::ZipLineSubSystem_ExitPointModel*, ::MoleMole::ZipLineSubSystem_CommonSkill*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__CTOR_OFFSET))(this, ownerSubSystem, mainState, enterPoint, switchPoint, exit, commonSkill);
		}

		::IPPLCLPPPNI_1<::System::Nullable_1<::OIKPAELFOIO>>* get_EnterPointData()
		{
			return ((::IPPLCLPPPNI_1<::System::Nullable_1<::OIKPAELFOIO>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_GET_ENTERPOINTDATA_OFFSET))(this);
		}

		::System::Void set_EnterPointData(::IPPLCLPPPNI_1<::System::Nullable_1<::OIKPAELFOIO>>* value)
		{
			return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::System::Nullable_1<::OIKPAELFOIO>>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_SET_ENTERPOINTDATA_OFFSET))(this, value);
		}

		::IPPLCLPPPNI_1<::System::Nullable_1<::OIKPAELFOIO>>* get_SwitchPointData()
		{
			return ((::IPPLCLPPPNI_1<::System::Nullable_1<::OIKPAELFOIO>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_GET_SWITCHPOINTDATA_OFFSET))(this);
		}

		::System::Void set_SwitchPointData(::IPPLCLPPPNI_1<::System::Nullable_1<::OIKPAELFOIO>>* value)
		{
			return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::System::Nullable_1<::OIKPAELFOIO>>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_SET_SWITCHPOINTDATA_OFFSET))(this, value);
		}

		::IPPLCLPPPNI_1<::System::Nullable_1<::OIKPAELFOIO>>* get_ExitPointData()
		{
			return ((::IPPLCLPPPNI_1<::System::Nullable_1<::OIKPAELFOIO>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_GET_EXITPOINTDATA_OFFSET))(this);
		}

		::System::Void set_ExitPointData(::IPPLCLPPPNI_1<::System::Nullable_1<::OIKPAELFOIO>>* value)
		{
			return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::System::Nullable_1<::OIKPAELFOIO>>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_SET_EXITPOINTDATA_OFFSET))(this, value);
		}

		::OFFOKECEPFF_1<::System::Boolean>* get_EnableSwitch()
		{
			return ((::OFFOKECEPFF_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_GET_ENABLESWITCH_OFFSET))(this);
		}

		::System::Void set_EnableSwitch(::OFFOKECEPFF_1<::System::Boolean>* value)
		{
			return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_SET_ENABLESWITCH_OFFSET))(this, value);
		}

		::OFFOKECEPFF_1<::System::Boolean>* get_EnableTurnBack()
		{
			return ((::OFFOKECEPFF_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_GET_ENABLETURNBACK_OFFSET))(this);
		}

		::System::Void set_EnableTurnBack(::OFFOKECEPFF_1<::System::Boolean>* value)
		{
			return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_SET_ENABLETURNBACK_OFFSET))(this, value);
		}

		::OFFOKECEPFF_1<::System::Boolean>* get_EnableExit()
		{
			return ((::OFFOKECEPFF_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_GET_ENABLEEXIT_OFFSET))(this);
		}

		::System::Void set_EnableExit(::OFFOKECEPFF_1<::System::Boolean>* value)
		{
			return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_SET_ENABLEEXIT_OFFSET))(this, value);
		}

		::OFFOKECEPFF_1<::System::Int32>* get_IsEntering()
		{
			return ((::OFFOKECEPFF_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_GET_ISENTERING_OFFSET))(this);
		}

		::System::Void set_IsEntering(::OFFOKECEPFF_1<::System::Int32>* value)
		{
			return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_SET_ISENTERING_OFFSET))(this, value);
		}

		::IPPLCLPPPNI_1<::System::Boolean>* get_EnableHUDInput()
		{
			return ((::IPPLCLPPPNI_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_GET_ENABLEHUDINPUT_OFFSET))(this);
		}

		::System::Void set_EnableHUDInput(::IPPLCLPPPNI_1<::System::Boolean>* value)
		{
			return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_SET_ENABLEHUDINPUT_OFFSET))(this, value);
		}

		::IPPLCLPPPNI_1<::System::Boolean>* get_ShowEnterPoint()
		{
			return ((::IPPLCLPPPNI_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_GET_SHOWENTERPOINT_OFFSET))(this);
		}

		::System::Void set_ShowEnterPoint(::IPPLCLPPPNI_1<::System::Boolean>* value)
		{
			return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_SET_SHOWENTERPOINT_OFFSET))(this, value);
		}

		::IPPLCLPPPNI_1<::System::Boolean>* get_ShowSwitchPoint()
		{
			return ((::IPPLCLPPPNI_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_GET_SHOWSWITCHPOINT_OFFSET))(this);
		}

		::System::Void set_ShowSwitchPoint(::IPPLCLPPPNI_1<::System::Boolean>* value)
		{
			return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_SET_SHOWSWITCHPOINT_OFFSET))(this, value);
		}

		::IPPLCLPPPNI_1<::System::Boolean>* get_ShowExitPoint()
		{
			return ((::IPPLCLPPPNI_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_GET_SHOWEXITPOINT_OFFSET))(this);
		}

		::System::Void set_ShowExitPoint(::IPPLCLPPPNI_1<::System::Boolean>* value)
		{
			return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_SET_SHOWEXITPOINT_OFFSET))(this, value);
		}

		::OFFOKECEPFF_1<::System::Boolean>* get_InConsoleCombo()
		{
			return ((::OFFOKECEPFF_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_GET_INCONSOLECOMBO_OFFSET))(this);
		}

		::System::Void set_InConsoleCombo(::OFFOKECEPFF_1<::System::Boolean>* value)
		{
			return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_SET_INCONSOLECOMBO_OFFSET))(this, value);
		}

		::IPPLCLPPPNI_1<::System::Boolean>* get_InZipLineHUD()
		{
			return ((::IPPLCLPPPNI_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_GET_INZIPLINEHUD_OFFSET))(this);
		}

		::System::Void set_InZipLineHUD(::IPPLCLPPPNI_1<::System::Boolean>* value)
		{
			return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_SET_INZIPLINEHUD_OFFSET))(this, value);
		}

		::System::Void OnCreateProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL_ONCREATEPROPERTY_OFFSET))(this);
		}

		::System::Nullable_1<::OIKPAELFOIO> _OnCreateProperty_b__59_0()
		{
			return ((::System::Nullable_1<::OIKPAELFOIO>(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_0_OFFSET))(this);
		}

		::System::Void _OnCreateProperty_b__59_1(::DKBHIPOBIJC& _)
		{
			return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_1_OFFSET))(this, _);
		}

		::System::Nullable_1<::OIKPAELFOIO> _OnCreateProperty_b__59_2()
		{
			return ((::System::Nullable_1<::OIKPAELFOIO>(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_2_OFFSET))(this);
		}

		::System::Void _OnCreateProperty_b__59_3(::DKBHIPOBIJC& _)
		{
			return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_3_OFFSET))(this, _);
		}

		::System::Nullable_1<::OIKPAELFOIO> _OnCreateProperty_b__59_4()
		{
			return ((::System::Nullable_1<::OIKPAELFOIO>(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_4_OFFSET))(this);
		}

		::System::Void _OnCreateProperty_b__59_5(::DKBHIPOBIJC& _)
		{
			return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_5_OFFSET))(this, _);
		}

		::System::Boolean _OnCreateProperty_b__59_6()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_6_OFFSET))(this);
		}

		::System::Boolean _OnCreateProperty_b__59_7()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_7_OFFSET))(this);
		}

		::System::Void _OnCreateProperty_b__59_8(::DKBHIPOBIJC& _)
		{
			return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_8_OFFSET))(this, _);
		}

		::System::Boolean _OnCreateProperty_b__59_9()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_9_OFFSET))(this);
		}

		::System::Void _OnCreateProperty_b__59_10(::DKBHIPOBIJC& _)
		{
			return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_10_OFFSET))(this, _);
		}

		::System::Boolean _OnCreateProperty_b__59_11()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_11_OFFSET))(this);
		}

		::System::Void _OnCreateProperty_b__59_12(::DKBHIPOBIJC& _)
		{
			return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_12_OFFSET))(this, _);
		}

		::System::Boolean _OnCreateProperty_b__59_13()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_13_OFFSET))(this);
		}

		::System::Void _OnCreateProperty_b__59_14(::DKBHIPOBIJC& _)
		{
			return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_HUDMODEL__ONCREATEPROPERTY_B__59_14_OFFSET))(this, _);
		}
	};
}
