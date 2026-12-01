#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Animation; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class GameObject; }

#define OBJECTSANIMATIONBYCAMERAWITHKEY_LIGHTCOLLECTIONWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0x116DADB0)

inline static constexpr unsigned int ObjectsAnimationByCameraWithKey_LightCollectionWrapper_TypeDefinitionIndex = 56711;

class ObjectsAnimationByCameraWithKey_LightCollectionWrapper : public ::System::Object
{
public:
	::UnityEngine::GameObject* obj; // 0x10
	::UnityEngine::Animation* anim; // 0x18
	::UnityEngine::AnimationClip* clip; // 0x20
	::System::Single length; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJECTSANIMATIONBYCAMERAWITHKEY_LIGHTCOLLECTIONWRAPPER__CTOR_OFFSET))(this);
	}
};
