#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/OperatorType.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionBool.h"

namespace miHoYo::HYG { template <typename T> class ISettingCondition_1; }

#define B3C8B1D00157FFFE_E25A23284320E6B5_OFFSET UNITYSDK_OFFSET(0x8DB9CC0)
#define B3C8B1D00157FFFE_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0x8DB9DC0)
#define B3C8B1D00157FFFE_FE8F1690435832A8_OFFSET UNITYSDK_OFFSET(0x8DB9940)
#define B3C8B1D00157FFFE__CTOR_OFFSET UNITYSDK_OFFSET(0x8DB9930)

inline static constexpr unsigned int B3C8B1D00157FFFE_TypeDefinitionIndex = 21293;

class B3C8B1D00157FFFE : public ::miHoYo::HYG::SettingsConditionBool
{
public:
	::miHoYo::HYG::ISettingCondition_1<::System::UInt32>* B1171B1443C1DD4C; // 0x28
	::miHoYo::HYG::ISettingCondition_1<::System::UInt32>* A7C3D425777EA626; // 0x30
	::miHoYo::HYG::DataSharing::OperatorType EB2BDCA027E105F3; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3C8B1D00157FFFE__CTOR_OFFSET))(this);
	}

	::System::Void FE8F1690435832A8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3C8B1D00157FFFE_FE8F1690435832A8_OFFSET))(this);
	}

	static ::System::Boolean E25A23284320E6B5(::System::UInt32 AFCA99D64D1661F2, ::miHoYo::HYG::DataSharing::OperatorType AEF1759C086E7F91, ::System::UInt32 F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::DataSharing::OperatorType, ::System::UInt32))((::PBYTE)hIl2Cpp + B3C8B1D00157FFFE_E25A23284320E6B5_OFFSET))(AFCA99D64D1661F2, AEF1759C086E7F91, F80D0E884F6BF686);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3C8B1D00157FFFE_F9F7B2FD87445509_OFFSET))(this);
	}
};
