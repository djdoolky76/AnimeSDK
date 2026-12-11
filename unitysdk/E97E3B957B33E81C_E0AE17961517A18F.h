#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/NPCSphereLand_NPCSphereLandCameraState.h"

class SmartSphereCamera;

#define E97E3B957B33E81C_E0AE17961517A18F_FE50F21346467847_OFFSET UNITYSDK_OFFSET(0xD47CA00)
#define E97E3B957B33E81C_E0AE17961517A18F__CTOR_OFFSET UNITYSDK_OFFSET(0xD47C080)

inline static constexpr unsigned int E97E3B957B33E81C_E0AE17961517A18F_TypeDefinitionIndex = 18591;

class E97E3B957B33E81C_E0AE17961517A18F : public ::System::Object
{
public:
	::miHoYo::HYG::NPCSphereLand_NPCSphereLandCameraState B46EDD121193FFAE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E97E3B957B33E81C_E0AE17961517A18F__CTOR_OFFSET))(this);
	}

	::System::Boolean FE50F21346467847(::SmartSphereCamera* F26414C46C419C55)
	{
		return ((::System::Boolean(*)(::PVOID, ::SmartSphereCamera*))((::PBYTE)hIl2Cpp + E97E3B957B33E81C_E0AE17961517A18F_FE50F21346467847_OFFSET))(this, F26414C46C419C55);
	}
};
