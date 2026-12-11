#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F995E0BAC3F5E867.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/IKRuntimeFeature.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/LookAtStateTag.h"

class A89FE196802D7A89;
namespace miHoYo::HYG::DOAnimation { class EyeLookAtConfigSMComponent; }
namespace miHoYo::HYG::DOAnimation { class LookAtConfigSMComponent; }

#define A07A1B56F06D8BE2_AF6DECB1D76A5792_OFFSET UNITYSDK_OFFSET(0x86A01A0)
#define A07A1B56F06D8BE2_B846387FF6E4FE75_OFFSET UNITYSDK_OFFSET(0x86A03A0)
#define A07A1B56F06D8BE2_BB9EF5A0364409CB_OFFSET UNITYSDK_OFFSET(0x86A0480)
#define A07A1B56F06D8BE2_E49DC49D72D8CDE2_OFFSET UNITYSDK_OFFSET(0x869FF00)
#define A07A1B56F06D8BE2_EB4205B0ADC906EF_OFFSET UNITYSDK_OFFSET(0x86A0470)
#define A07A1B56F06D8BE2_F15FC5BA8D8C99C5_OFFSET UNITYSDK_OFFSET(0x86A02A0)
#define A07A1B56F06D8BE2_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0x869FF10)
#define A07A1B56F06D8BE2_FA27FF08039E06F4_OFFSET UNITYSDK_OFFSET(0x869FDC0)
#define A07A1B56F06D8BE2__CTOR_OFFSET UNITYSDK_OFFSET(0x86A0490)

inline static constexpr unsigned int A07A1B56F06D8BE2_TypeDefinitionIndex = 1881;

class A07A1B56F06D8BE2 : public ::F995E0BAC3F5E867
{
public:
	::miHoYo::HYG::DOAnimation::LookAtConfigSMComponent* E0E590933C95262A; // 0x20
	::miHoYo::HYG::DOAnimation::EyeLookAtConfigSMComponent* F2EA1D85BE81EC26; // 0x28

	::System::Void _ctor(::A89FE196802D7A89* EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::PVOID, ::A89FE196802D7A89*))((::PBYTE)hIl2Cpp + A07A1B56F06D8BE2__CTOR_OFFSET))(this, EFF8DE3240CAF48C);
	}

	::miHoYo::HYG::DOAnimation::LookAtStateTag FA27FF08039E06F4()
	{
		return ((::miHoYo::HYG::DOAnimation::LookAtStateTag(*)(::PVOID))((::PBYTE)hIl2Cpp + A07A1B56F06D8BE2_FA27FF08039E06F4_OFFSET))(this);
	}

	::miHoYo::HYG::DOAnimation::IKRuntimeFeature E49DC49D72D8CDE2()
	{
		return ((::miHoYo::HYG::DOAnimation::IKRuntimeFeature(*)(::PVOID))((::PBYTE)hIl2Cpp + A07A1B56F06D8BE2_E49DC49D72D8CDE2_OFFSET))(this);
	}

	::System::Void F2C50CDCC4F7DA5B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A07A1B56F06D8BE2_F2C50CDCC4F7DA5B_OFFSET))(this);
	}

	::System::Boolean EB4205B0ADC906EF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A07A1B56F06D8BE2_EB4205B0ADC906EF_OFFSET))(this);
	}

	::System::Boolean F15FC5BA8D8C99C5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A07A1B56F06D8BE2_F15FC5BA8D8C99C5_OFFSET))(this);
	}

	::System::Void BB9EF5A0364409CB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A07A1B56F06D8BE2_BB9EF5A0364409CB_OFFSET))(this);
	}

	::System::Single B846387FF6E4FE75(::miHoYo::HYG::DOAnimation::LookAtStateTag F224C040B130C71E, ::miHoYo::HYG::DOAnimation::LookAtStateTag A795BFBB640B7B78)
	{
		return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::DOAnimation::LookAtStateTag, ::miHoYo::HYG::DOAnimation::LookAtStateTag))((::PBYTE)hIl2Cpp + A07A1B56F06D8BE2_B846387FF6E4FE75_OFFSET))(this, F224C040B130C71E, A795BFBB640B7B78);
	}

	::System::Boolean AF6DECB1D76A5792()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A07A1B56F06D8BE2_AF6DECB1D76A5792_OFFSET))(this);
	}
};
