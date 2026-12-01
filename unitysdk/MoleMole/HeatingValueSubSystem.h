#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICLDIELAJGD.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"
#include "unitysdk/MoleMole/Level/RatingType.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"

class HJHDHIOGGAI;
class JHABMIDFLOF;
namespace MoleMole { class HeatingValueSubSystem_ReportData; }
namespace MoleMole { class UIInLevelHeatProgressWidgetController; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_HEATINGVALUESUBSYSTEM_CALCBONDQUALITY_OFFSET UNITYSDK_OFFSET(0x16488440)
#define MOLEMOLE_HEATINGVALUESUBSYSTEM_CANSWITCHTEAM_OFFSET UNITYSDK_OFFSET(0x16488C10)
#define MOLEMOLE_HEATINGVALUESUBSYSTEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16488B60)
#define MOLEMOLE_HEATINGVALUESUBSYSTEM_GETAVATARCOUNTBYBONDID_OFFSET UNITYSDK_OFFSET(0x16488FF0)
#define MOLEMOLE_HEATINGVALUESUBSYSTEM_GETBONDCOUNT_OFFSET UNITYSDK_OFFSET(0x164891F0)
#define MOLEMOLE_HEATINGVALUESUBSYSTEM_GETBONDQUALITY_OFFSET UNITYSDK_OFFSET(0x16489250)
#define MOLEMOLE_HEATINGVALUESUBSYSTEM_GETGETBONDQUALITYIMAGE_OFFSET UNITYSDK_OFFSET(0x164892E0)
#define MOLEMOLE_HEATINGVALUESUBSYSTEM_GETRATINGTIMEBYTYPE_OFFSET UNITYSDK_OFFSET(0x16488F40)
#define MOLEMOLE_HEATINGVALUESUBSYSTEM_GETRATINGTYPE_OFFSET UNITYSDK_OFFSET(0x16488CA0)
#define MOLEMOLE_HEATINGVALUESUBSYSTEM_GET_DICBONDINFOS_OFFSET UNITYSDK_OFFSET(0x164876D0)
#define MOLEMOLE_HEATINGVALUESUBSYSTEM_GET_DICBONDQUALITY_OFFSET UNITYSDK_OFFSET(0x164876E0)
#define MOLEMOLE_HEATINGVALUESUBSYSTEM_INIT_OFFSET UNITYSDK_OFFSET(0x164880E0)
#define MOLEMOLE_HEATINGVALUESUBSYSTEM_ISBONDHASAVATAR_OFFSET UNITYSDK_OFFSET(0x164890E0)
#define MOLEMOLE_HEATINGVALUESUBSYSTEM_ONEVENTFROMANYONE_OFFSET UNITYSDK_OFFSET(0x164879B0)
#define MOLEMOLE_HEATINGVALUESUBSYSTEM_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x16487DC0)
#define MOLEMOLE_HEATINGVALUESUBSYSTEM_REGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x164876F0)
#define MOLEMOLE_HEATINGVALUESUBSYSTEM_SETBUFFLEVEL_OFFSET UNITYSDK_OFFSET(0x1648A930)
#define MOLEMOLE_HEATINGVALUESUBSYSTEM_SETCHARGEVALUE_OFFSET UNITYSDK_OFFSET(0x1648AB20)
#define MOLEMOLE_HEATINGVALUESUBSYSTEM_SETHEATINGVALUE_OFFSET UNITYSDK_OFFSET(0x16489430)
#define MOLEMOLE_HEATINGVALUESUBSYSTEM_SETOVERLOADVALUE_OFFSET UNITYSDK_OFFSET(0x1648B230)
#define MOLEMOLE_HEATINGVALUESUBSYSTEM_SETSCOREMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x1648A6A0)
#define MOLEMOLE_HEATINGVALUESUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1648B9C0)
#define MOLEMOLE_HEATINGVALUESUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1648B960)
#define MOLEMOLE_HEATINGVALUESUBSYSTEM___BASE_ONEVENTFROMANYONE_OFFSET UNITYSDK_OFFSET(0x1648BA10)
#define MOLEMOLE_HEATINGVALUESUBSYSTEM___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1648BAA0)
#define MOLEMOLE_HEATINGVALUESUBSYSTEM___BASE_REGISTEREVENTSYSTEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x1648BB30)

namespace MoleMole
{
	inline static constexpr unsigned int HeatingValueSubSystem_TypeDefinitionIndex = 64919;

	class HeatingValueSubSystem
	{
	public:
		static ::System::String** StaticGet_DEFAULT_TIMER_KEY()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(HeatingValueSubSystem_TypeDefinitionIndex)->GetStaticField(0x49930);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_OnUpdateDetailMarker0()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HeatingValueSubSystem_TypeDefinitionIndex)->GetStaticField(0x11F80);
		}
		// static const ::System::Int32 MAX_QUALITY_SPRITE = 0x5; // 0x0
		// static const ::System::Int32 MAX_BOND_QUALITY = 0x4; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>* _dicBondInfos; // 0x10
		::MoleMole::HeatingValueSubSystem_ReportData* FightReportData; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* _dicBondQuality; // 0x20
		::System::String* MainTimerKey; // 0x28
		::JHABMIDFLOF* _commissionConfig; // 0x30
		::MoleMole::UIInLevelHeatProgressWidgetController* _ui; // 0x38
		::System::Single MaxHeatingValue; // 0x40
		::System::Single HeatChargeValue; // 0x44
		::System::Single OverloadWarningValue; // 0x48
		::System::Single ScoreMultiplier; // 0x4C
		::System::Int32 LevelBuffLevel; // 0x50
		::System::Single CurHeatingValue; // 0x54
		::System::Single HeatOverloadValue; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HEATINGVALUESUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_HEATINGVALUESUBSYSTEM__CCTOR_OFFSET))();
		}

		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>* get_DicBondInfos()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HEATINGVALUESUBSYSTEM_GET_DICBONDINFOS_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* get_DicBondQuality()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HEATINGVALUESUBSYSTEM_GET_DICBONDQUALITY_OFFSET))(this);
		}

		::System::Void RegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HEATINGVALUESUBSYSTEM_REGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}

		::System::Void OnEventFromAnyone(::HJHDHIOGGAI* evt)
		{
			return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MOLEMOLE_HEATINGVALUESUBSYSTEM_ONEVENTFROMANYONE_OFFSET))(this, evt);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HEATINGVALUESUBSYSTEM_ONUPDATE_OFFSET))(this);
		}

		::System::Void Init(::System::Int32 levelID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>* bondInfos)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_HEATINGVALUESUBSYSTEM_INIT_OFFSET))(this, levelID, bondInfos);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HEATINGVALUESUBSYSTEM_DISPOSE_OFFSET))(this);
		}

		::System::Boolean CanSwitchTeam()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HEATINGVALUESUBSYSTEM_CANSWITCHTEAM_OFFSET))(this);
		}

		::MoleMole::Level::RatingType GetRatingType()
		{
			return ((::MoleMole::Level::RatingType(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HEATINGVALUESUBSYSTEM_GETRATINGTYPE_OFFSET))(this);
		}

		::System::Int32 GetAvatarCountByBondID(::System::Int32 bondID)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_HEATINGVALUESUBSYSTEM_GETAVATARCOUNTBYBONDID_OFFSET))(this, bondID);
		}

		::System::Boolean IsBondHasAvatar(::System::Int32 bondID, ::System::Int32 avatarID)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_HEATINGVALUESUBSYSTEM_ISBONDHASAVATAR_OFFSET))(this, bondID, avatarID);
		}

		::System::Int32 GetBondCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HEATINGVALUESUBSYSTEM_GETBONDCOUNT_OFFSET))(this);
		}

		::System::Int32 GetBondQuality(::System::Int32 bondID)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_HEATINGVALUESUBSYSTEM_GETBONDQUALITY_OFFSET))(this, bondID);
		}

		::System::String* GetGetBondQualityImage(::System::Int32 bondID)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_HEATINGVALUESUBSYSTEM_GETGETBONDQUALITYIMAGE_OFFSET))(this, bondID);
		}

		::System::Void SetHeatingValue(::System::Single value, ::MoleMole::Config::PropertyModifyFunction mType, ::ICLDIELAJGD heatChangeType)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::MoleMole::Config::PropertyModifyFunction, ::ICLDIELAJGD))((::PBYTE)hIl2Cpp + MOLEMOLE_HEATINGVALUESUBSYSTEM_SETHEATINGVALUE_OFFSET))(this, value, mType, heatChangeType);
		}

		::System::Void SetScoreMultiplier(::System::Single value, ::MoleMole::Config::PropertyModifyFunction mType, ::System::Boolean showUI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::MoleMole::Config::PropertyModifyFunction, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_HEATINGVALUESUBSYSTEM_SETSCOREMULTIPLIER_OFFSET))(this, value, mType, showUI);
		}

		::System::Void SetBuffLevel(::System::Int32 value, ::MoleMole::Config::PropertyModifyFunction mType)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::Config::PropertyModifyFunction))((::PBYTE)hIl2Cpp + MOLEMOLE_HEATINGVALUESUBSYSTEM_SETBUFFLEVEL_OFFSET))(this, value, mType);
		}

		::System::Void SetChargeValue(::System::Single value, ::MoleMole::Config::PropertyModifyFunction mType)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::MoleMole::Config::PropertyModifyFunction))((::PBYTE)hIl2Cpp + MOLEMOLE_HEATINGVALUESUBSYSTEM_SETCHARGEVALUE_OFFSET))(this, value, mType);
		}

		::System::Void SetOverloadValue(::System::Single value, ::MoleMole::Config::PropertyModifyFunction mType)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::MoleMole::Config::PropertyModifyFunction))((::PBYTE)hIl2Cpp + MOLEMOLE_HEATINGVALUESUBSYSTEM_SETOVERLOADVALUE_OFFSET))(this, value, mType);
		}

		::System::Int32 GetRatingTimeByType(::MoleMole::Level::RatingType t)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::Level::RatingType))((::PBYTE)hIl2Cpp + MOLEMOLE_HEATINGVALUESUBSYSTEM_GETRATINGTIMEBYTYPE_OFFSET))(this, t);
		}

		::System::Void CalcBondQuality()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HEATINGVALUESUBSYSTEM_CALCBONDQUALITY_OFFSET))(this);
		}

		::System::Void __base_OnEventFromAnyone(::HJHDHIOGGAI* P0)
		{
			return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MOLEMOLE_HEATINGVALUESUBSYSTEM___BASE_ONEVENTFROMANYONE_OFFSET))(this, P0);
		}

		::System::Void __base_OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HEATINGVALUESUBSYSTEM___BASE_ONUPDATE_OFFSET))(this);
		}

		::System::Void __base_RegisterEventSystemCallBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HEATINGVALUESUBSYSTEM___BASE_REGISTEREVENTSYSTEMCALLBACK_OFFSET))(this);
		}
	};
}
