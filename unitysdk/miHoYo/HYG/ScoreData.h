#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ScoreLevelState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRandomPoolCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BScoreSystemLevelCfg.h"

namespace Proto { class ScoreLevelInfor; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_SCOREDATA_GET_AUTHTIME_OFFSET UNITYSDK_OFFSET(0xB30ED80)
#define MIHOYO_HYG_SCOREDATA_GET_CFG_OFFSET UNITYSDK_OFFSET(0xB30E4A0)
#define MIHOYO_HYG_SCOREDATA_GET_LEVELSTATE_OFFSET UNITYSDK_OFFSET(0xB30E4B0)
#define MIHOYO_HYG_SCOREDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xB30E4D0)
#define MIHOYO_HYG_SCOREDATA_GET_REWARDLST_OFFSET UNITYSDK_OFFSET(0xB30ED90)
#define MIHOYO_HYG_SCOREDATA_INITREWARDDATA_OFFSET UNITYSDK_OFFSET(0xB30E600)
#define MIHOYO_HYG_SCOREDATA_SET_AUTHTIME_OFFSET UNITYSDK_OFFSET(0xB30ED40)
#define MIHOYO_HYG_SCOREDATA_SET_CFG_OFFSET UNITYSDK_OFFSET(0xB30ED60)
#define MIHOYO_HYG_SCOREDATA_SET_LEVELSTATE_OFFSET UNITYSDK_OFFSET(0xB30ED70)
#define MIHOYO_HYG_SCOREDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xB30ED50)
#define MIHOYO_HYG_SCOREDATA_SET_REWARDLST_OFFSET UNITYSDK_OFFSET(0xB30ED30)
#define MIHOYO_HYG_SCOREDATA_UPDATESCOREDATA_OFFSET UNITYSDK_OFFSET(0xB30E4E0)
#define MIHOYO_HYG_SCOREDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB30E4C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ScoreData_TypeDefinitionIndex = 7117;

	class ScoreData : public ::System::Object
	{
	public:
		::miHoYo::HYG::ExcelData::BScoreSystemLevelCfg _Cfg_k__BackingField; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BRandomPoolCfg>* _RewardLst_k__BackingField; // 0x20
		::Proto::ScoreLevelState _LevelState_k__BackingField; // 0x28
		::System::UInt32 _Level_k__BackingField; // 0x2C
		::System::UInt64 _AuthTime_k__BackingField; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCOREDATA__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BScoreSystemLevelCfg get_Cfg()
		{
			return ((::miHoYo::HYG::ExcelData::BScoreSystemLevelCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCOREDATA_GET_CFG_OFFSET))(this);
		}

		::Proto::ScoreLevelState get_LevelState()
		{
			return ((::Proto::ScoreLevelState(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCOREDATA_GET_LEVELSTATE_OFFSET))(this);
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCOREDATA_GET_LEVEL_OFFSET))(this);
		}

		::System::Void UpdateScoreData(::System::UInt32 A2D060C0CDA8C15D, ::Proto::ScoreLevelInfor* F8CB083141D22190)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Proto::ScoreLevelInfor*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCOREDATA_UPDATESCOREDATA_OFFSET))(this, A2D060C0CDA8C15D, F8CB083141D22190);
		}

		::System::Void set_RewardLst(::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BRandomPoolCfg>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BRandomPoolCfg>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCOREDATA_SET_REWARDLST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void InitRewardData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCOREDATA_INITREWARDDATA_OFFSET))(this);
		}

		::System::Void set_AuthTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCOREDATA_SET_AUTHTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Level(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCOREDATA_SET_LEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Cfg(::miHoYo::HYG::ExcelData::BScoreSystemLevelCfg E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ExcelData::BScoreSystemLevelCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCOREDATA_SET_CFG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LevelState(::Proto::ScoreLevelState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScoreLevelState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCOREDATA_SET_LEVELSTATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_AuthTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCOREDATA_GET_AUTHTIME_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BRandomPoolCfg>* get_RewardLst()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BRandomPoolCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCOREDATA_GET_REWARDLST_OFFSET))(this);
		}
	};
}
