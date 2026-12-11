#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class GameScene; }

#define A06C8381B389A28C_B9AE9DF4A4C311EA_OFFSET UNITYSDK_OFFSET(0xCEDFE00)

inline static constexpr unsigned int A06C8381B389A28C_TypeDefinitionIndex = 16708;

class A06C8381B389A28C : public ::System::Object
{
public:
	static ::System::Void B9AE9DF4A4C311EA(::miHoYo::HYG::GameScene* E15E6FFE3340D730)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameScene*))((::PBYTE)hIl2Cpp + A06C8381B389A28C_B9AE9DF4A4C311EA_OFFSET))(E15E6FFE3340D730);
	}
};
