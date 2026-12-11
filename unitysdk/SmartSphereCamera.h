#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/NPCSphereLand_NPCSphereLandCameraState.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }

#define SMARTSPHERECAMERA__CTOR_OFFSET UNITYSDK_OFFSET(0xD4AB0F0)

inline static constexpr unsigned int SmartSphereCamera_TypeDefinitionIndex = 18707;

class SmartSphereCamera : public ::System::Object
{
public:
	::miHoYo::HYG::NPCSphereLand_NPCSphereLandCameraState state; // 0x10
	::System::Byte _padding0[0x4];
	::UnityEngine::Transform* Follow; // 0x18
	::UnityEngine::Transform* LookAt; // 0x20
	::System::String* montageName; // 0x28
	::System::Boolean hasDuration; // 0x30
	::System::Byte _padding1[0x3];
	::System::Single montageDuration; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMARTSPHERECAMERA__CTOR_OFFSET))(this);
	}
};
