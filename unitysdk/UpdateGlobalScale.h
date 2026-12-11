#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define UPDATEGLOBALSCALE_UPDATE_OFFSET UNITYSDK_OFFSET(0xD539CD0)
#define UPDATEGLOBALSCALE__CTOR_OFFSET UNITYSDK_OFFSET(0xD539CB0)

inline static constexpr unsigned int UpdateGlobalScale_TypeDefinitionIndex = 19012;

class UpdateGlobalScale : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single scale; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UPDATEGLOBALSCALE__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UPDATEGLOBALSCALE_UPDATE_OFFSET))(this);
	}
};
