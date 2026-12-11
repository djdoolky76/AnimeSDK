#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/CompanionStarStage.h"

namespace UnityEngine { class GameObject; }

#define SMARTSPHERELIGHT__CTOR_OFFSET UNITYSDK_OFFSET(0xC17BAA0)

inline static constexpr unsigned int SmartSphereLight_TypeDefinitionIndex = 11769;

class SmartSphereLight : public ::System::Object
{
public:
	::miHoYo::HYG::CompanionStarStage stage; // 0x10
	::System::Byte _padding0[0x4];
	::UnityEngine::GameObject* obj; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMARTSPHERELIGHT__CTOR_OFFSET))(this);
	}
};
