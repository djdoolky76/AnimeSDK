#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/HumanBodyBones.h"

#define AIMIKCONFIG_IKBONE__CTOR_OFFSET UNITYSDK_OFFSET(0x8EBA4F0)

inline static constexpr unsigned int AimIKConfig_IKBone_TypeDefinitionIndex = 21704;

class AimIKConfig_IKBone : public ::System::Object
{
public:
	::UnityEngine::HumanBodyBones bone; // 0x10
	::System::Single weight; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIMIKCONFIG_IKBONE__CTOR_OFFSET))(this);
	}
};
