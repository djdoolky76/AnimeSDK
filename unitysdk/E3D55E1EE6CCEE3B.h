#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/GameSceneType.h"

#define E3D55E1EE6CCEE3B_B177480FA2312E25_OFFSET UNITYSDK_OFFSET(0xCA9A480)

inline static constexpr unsigned int E3D55E1EE6CCEE3B_TypeDefinitionIndex = 1590;

class E3D55E1EE6CCEE3B : public ::System::Object
{
public:
	static ::System::Boolean B177480FA2312E25(::miHoYo::GameSceneType E4E512205D0418C2)
	{
		return ((::System::Boolean(*)(::miHoYo::GameSceneType))((::PBYTE)hIl2Cpp + E3D55E1EE6CCEE3B_B177480FA2312E25_OFFSET))(E4E512205D0418C2);
	}
};
