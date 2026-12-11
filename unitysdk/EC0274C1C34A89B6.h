#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/OperatorType.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionBool.h"

namespace miHoYo::HYG { template <typename T> class ISettingCondition_1; }

#define EC0274C1C34A89B6_A092EE6A282E6717_OFFSET UNITYSDK_OFFSET(0xB489560)
#define EC0274C1C34A89B6_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xB4893A0)
#define EC0274C1C34A89B6_FE8F1690435832A8_OFFSET UNITYSDK_OFFSET(0xB4896E0)
#define EC0274C1C34A89B6__CTOR_OFFSET UNITYSDK_OFFSET(0xB4896D0)

inline static constexpr unsigned int EC0274C1C34A89B6_TypeDefinitionIndex = 7516;

class EC0274C1C34A89B6 : public ::miHoYo::HYG::SettingsConditionBool
{
public:
	::miHoYo::HYG::ISettingCondition_1<::System::Single>* B1171B1443C1DD4C; // 0x28
	::miHoYo::HYG::ISettingCondition_1<::System::Single>* A7C3D425777EA626; // 0x30
	::miHoYo::HYG::DataSharing::OperatorType EB2BDCA027E105F3; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC0274C1C34A89B6__CTOR_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC0274C1C34A89B6_F9F7B2FD87445509_OFFSET))(this);
	}

	static ::System::Boolean A092EE6A282E6717(::System::Single AFCA99D64D1661F2, ::miHoYo::HYG::DataSharing::OperatorType AEF1759C086E7F91, ::System::Single F80D0E884F6BF686)
	{
		return ((::System::Boolean(*)(::System::Single, ::miHoYo::HYG::DataSharing::OperatorType, ::System::Single))((::PBYTE)hIl2Cpp + EC0274C1C34A89B6_A092EE6A282E6717_OFFSET))(AFCA99D64D1661F2, AEF1759C086E7F91, F80D0E884F6BF686);
	}

	::System::Void FE8F1690435832A8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC0274C1C34A89B6_FE8F1690435832A8_OFFSET))(this);
	}
};
