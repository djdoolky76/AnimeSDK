#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F995E0BAC3F5E867.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/IKRuntimeFeature.h"

class A89FE196802D7A89;
namespace miHoYo::HYG::DOAnimation { class GroundingComponent; }
namespace miHoYo::HYG::DOAnimation { class GroundingConfigSMComponent; }

#define FDEE8709720C6F1B_BB9EF5A0364409CB_OFFSET UNITYSDK_OFFSET(0x8ACBC00)
#define FDEE8709720C6F1B_E49DC49D72D8CDE2_OFFSET UNITYSDK_OFFSET(0x8ACB9C0)
#define FDEE8709720C6F1B_EB4205B0ADC906EF_OFFSET UNITYSDK_OFFSET(0x8ACBBF0)
#define FDEE8709720C6F1B_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0x8ACBA50)
#define FDEE8709720C6F1B__CTOR_OFFSET UNITYSDK_OFFSET(0x8ACB9D0)

inline static constexpr unsigned int FDEE8709720C6F1B_TypeDefinitionIndex = 20448;

class FDEE8709720C6F1B : public ::F995E0BAC3F5E867
{
public:
	::miHoYo::HYG::DOAnimation::GroundingConfigSMComponent* F56636DA5F4A25A2; // 0x20
	::miHoYo::HYG::DOAnimation::GroundingComponent* FE73BA98DF202A35; // 0x28

	::System::Void _ctor(::A89FE196802D7A89* EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::PVOID, ::A89FE196802D7A89*))((::PBYTE)hIl2Cpp + FDEE8709720C6F1B__CTOR_OFFSET))(this, EFF8DE3240CAF48C);
	}

	::miHoYo::HYG::DOAnimation::IKRuntimeFeature E49DC49D72D8CDE2()
	{
		return ((::miHoYo::HYG::DOAnimation::IKRuntimeFeature(*)(::PVOID))((::PBYTE)hIl2Cpp + FDEE8709720C6F1B_E49DC49D72D8CDE2_OFFSET))(this);
	}

	::System::Void F2C50CDCC4F7DA5B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDEE8709720C6F1B_F2C50CDCC4F7DA5B_OFFSET))(this);
	}

	::System::Boolean EB4205B0ADC906EF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FDEE8709720C6F1B_EB4205B0ADC906EF_OFFSET))(this);
	}

	::System::Void BB9EF5A0364409CB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDEE8709720C6F1B_BB9EF5A0364409CB_OFFSET))(this);
	}
};
