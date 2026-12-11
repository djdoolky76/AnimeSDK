#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/GroundingQuality.h"
#include "unitysdk/E354301713F0AF38.h"

namespace miHoYo::HYG::DOAnimation { class GroundingConfig; }

#define A9850F140BB20590_AF6A012560039F67_OFFSET UNITYSDK_OFFSET(0xD270990)
#define A9850F140BB20590_F801FE65F6D65D95_OFFSET UNITYSDK_OFFSET(0xD270A40)

inline static constexpr unsigned int A9850F140BB20590_TypeDefinitionIndex = 17779;

class A9850F140BB20590 : public ::System::Object
{
public:
	static ::System::Int32 AF6A012560039F67(::miHoYo::HYG::DOAnimation::GroundingQuality F489F8CE4C4D1749)
	{
		return ((::System::Int32(*)(::miHoYo::HYG::DOAnimation::GroundingQuality))((::PBYTE)hIl2Cpp + A9850F140BB20590_AF6A012560039F67_OFFSET))(F489F8CE4C4D1749);
	}

	static ::E354301713F0AF38 F801FE65F6D65D95(::miHoYo::HYG::DOAnimation::GroundingConfig* F060E33C3417F783)
	{
		return ((::E354301713F0AF38(*)(::miHoYo::HYG::DOAnimation::GroundingConfig*))((::PBYTE)hIl2Cpp + A9850F140BB20590_F801FE65F6D65D95_OFFSET))(F060E33C3417F783);
	}
};
