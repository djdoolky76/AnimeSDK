#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAnimationContextBinder.h"

class E59991BD6DDF4B82;
namespace Animancer { class AnimancerComponent; }
namespace UnityEngine { class GameObject; }

#define B88B0FBDAB26C2A6__CTOR_OFFSET UNITYSDK_OFFSET(0xC65A570)

inline static constexpr unsigned int B88B0FBDAB26C2A6_TypeDefinitionIndex = 13640;

class B88B0FBDAB26C2A6 : public ::System::Object
{
public:
	::E59991BD6DDF4B82* EFF8DE3240CAF48C; // 0x10
	::UnityEngine::GameObject* BC540AF61DCC47B7; // 0x18
	::Animancer::AnimancerComponent* AC6A9A98B835CDC8; // 0x20
	::System::UInt64 FACD45542242DFC4; // 0x28
	::System::UInt32 E60C781D5FF2FD9B; // 0x30
	::System::UInt32 FA16A60531B2FF62; // 0x34
	::System::Boolean E2B5B9E2D04870A6; // 0x38
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::DOAnimation::DOAnimationContextBinder F1A182D74335DC43; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B88B0FBDAB26C2A6__CTOR_OFFSET))(this);
	}
};
