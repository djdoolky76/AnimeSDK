#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachineFreeLook_Orbit.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define A87DEF52BBAF3C9F__CTOR_OFFSET UNITYSDK_OFFSET(0xB50A820)

inline static constexpr unsigned int A87DEF52BBAF3C9F_TypeDefinitionIndex = 7744;

class A87DEF52BBAF3C9F : public ::System::Object
{
public:
	::Cinemachine::CinemachineFreeLook_Orbit E2CD74B0F7202504; // 0x10
	::UnityEngine::Vector2 EDC5B1769DCF9FD8; // 0x18
	::UnityEngine::Vector3 AE2C0BDA6DFEEEAA; // 0x20
	::System::Single A5397B0FEAB2CBC6; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A87DEF52BBAF3C9F__CTOR_OFFSET))(this);
	}
};
