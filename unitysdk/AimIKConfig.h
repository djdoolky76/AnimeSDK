#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/HumanBodyBones.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define AIMIKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8EBA4E0)

inline static constexpr unsigned int AimIKConfig_TypeDefinitionIndex = 21705;

class AimIKConfig : public ::System::Object
{
public:
	::UnityEngine::HumanBodyBones aimBone; // 0x10
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::System::Object*>* bones; // 0x18
	::UnityEngine::Vector3 axies; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIMIKCONFIG__CTOR_OFFSET))(this);
	}
};
