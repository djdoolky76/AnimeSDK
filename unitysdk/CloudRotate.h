#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define CLOUDROTATE_START_OFFSET UNITYSDK_OFFSET(0x8BE48B0)
#define CLOUDROTATE_UPDATE_OFFSET UNITYSDK_OFFSET(0x8BE4970)
#define CLOUDROTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x8BE4950)

inline static constexpr unsigned int CloudRotate_TypeDefinitionIndex = 20773;

class CloudRotate : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single Speed; // 0x20
	::UnityEngine::Vector3 Center; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOUDROTATE__CTOR_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOUDROTATE_START_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOUDROTATE_UPDATE_OFFSET))(this);
	}
};
