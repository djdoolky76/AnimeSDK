#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class LipCurveData; }

#define AACCAFA0B95F16C2_F4151546E71CE08E_OFFSET UNITYSDK_OFFSET(0xBCD4A00)

inline static constexpr unsigned int AACCAFA0B95F16C2_TypeDefinitionIndex = 10514;

class AACCAFA0B95F16C2 : public ::System::Object
{
public:
	static ::System::Single F4151546E71CE08E(::miHoYo::HYG::LipCurveData* FF7CBD80374EBF06, ::System::Single AE5E823E0D1823E3)
	{
		return ((::System::Single(*)(::miHoYo::HYG::LipCurveData*, ::System::Single))((::PBYTE)hIl2Cpp + AACCAFA0B95F16C2_F4151546E71CE08E_OFFSET))(FF7CBD80374EBF06, AE5E823E0D1823E3);
	}
};
