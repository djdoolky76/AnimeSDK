#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define CLOUDOFFSET_START_OFFSET UNITYSDK_OFFSET(0x8656E30)
#define CLOUDOFFSET_UPDATE_OFFSET UNITYSDK_OFFSET(0x8656EF0)
#define CLOUDOFFSET__CTOR_OFFSET UNITYSDK_OFFSET(0x8656ED0)

inline static constexpr unsigned int CloudOffset_TypeDefinitionIndex = 322;

class CloudOffset : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Vector3 Offset; // 0x20
	::System::Byte _padding0[0x4];
	::UnityEngine::Transform* CloudParent; // 0x30
	::System::Int32 ConstFindCloudFrameCount; // 0x38
	::System::Int32 findCloudFrameCount; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOUDOFFSET__CTOR_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOUDOFFSET_START_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOUDOFFSET_UPDATE_OFFSET))(this);
	}
};
