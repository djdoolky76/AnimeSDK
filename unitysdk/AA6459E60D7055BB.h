#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EffectState.h"

#define AA6459E60D7055BB_E9DBE0A193154DE4_OFFSET UNITYSDK_OFFSET(0xA0D5A10)
#define AA6459E60D7055BB_F4EC2BE5AC12E3A7_OFFSET UNITYSDK_OFFSET(0xA0D5960)

inline static constexpr unsigned int AA6459E60D7055BB_TypeDefinitionIndex = 23792;

class AA6459E60D7055BB : public ::System::Object
{
public:
	static ::System::Boolean F4EC2BE5AC12E3A7(::miHoYo::HYG::EffectState E4A1E691C4AF0F81)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::EffectState))((::PBYTE)hIl2Cpp + AA6459E60D7055BB_F4EC2BE5AC12E3A7_OFFSET))(E4A1E691C4AF0F81);
	}

	static ::System::Boolean E9DBE0A193154DE4(::miHoYo::HYG::EffectState E4A1E691C4AF0F81)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::EffectState))((::PBYTE)hIl2Cpp + AA6459E60D7055BB_E9DBE0A193154DE4_OFFSET))(E4A1E691C4AF0F81);
	}
};
