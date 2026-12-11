#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/OperatorType.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG { template <typename T> class ISettingCondition_1; }

#define MIHOYO_HYG_SETTINGCONDITIONCOMPAREINT32_CLEAR_OFFSET UNITYSDK_OFFSET(0xA1F8B10)
#define MIHOYO_HYG_SETTINGCONDITIONCOMPAREINT32_COMPAREINT_OFFSET UNITYSDK_OFFSET(0xA1F8A10)
#define MIHOYO_HYG_SETTINGCONDITIONCOMPAREINT32_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA1F8CD0)
#define MIHOYO_HYG_SETTINGCONDITIONCOMPAREINT32_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA1F8690)
#define MIHOYO_HYG_SETTINGCONDITIONCOMPAREINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xA1F8E20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingConditionCompareInt32_TypeDefinitionIndex = 24171;

	class SettingConditionCompareInt32 : public ::miHoYo::HYG::SettingsConditionBool
	{
	public:
		::miHoYo::HYG::ISettingCondition_1<::System::Int32>* _lhs; // 0x28
		::miHoYo::HYG::ISettingCondition_1<::System::Int32>* _rhs; // 0x30
		::miHoYo::HYG::DataSharing::OperatorType _operatorType; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONCOMPAREINT32__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONCOMPAREINT32_REFRESHIMPL_OFFSET))(this);
		}

		static ::System::Boolean CompareInt(::System::Int32 AFCA99D64D1661F2, ::miHoYo::HYG::DataSharing::OperatorType AEF1759C086E7F91, ::System::Int32 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::System::Int32, ::miHoYo::HYG::DataSharing::OperatorType, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONCOMPAREINT32_COMPAREINT_OFFSET))(AFCA99D64D1661F2, AEF1759C086E7F91, F80D0E884F6BF686);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONCOMPAREINT32_CLEAR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONCOMPAREINT32_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
