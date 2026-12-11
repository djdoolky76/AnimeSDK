#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define EFFECTRENDERERTESTMOVER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA57D540)
#define EFFECTRENDERERTESTMOVER_UPDATE_OFFSET UNITYSDK_OFFSET(0xA57D330)
#define EFFECTRENDERERTESTMOVER__CTOR_OFFSET UNITYSDK_OFFSET(0xA57D500)

inline static constexpr unsigned int EffectRendererTestMover_TypeDefinitionIndex = 25376;

class EffectRendererTestMover : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Vector3 _origin; // 0x20
	::UnityEngine::Vector3 _axis; // 0x2C
	::System::Single _radius; // 0x38
	::System::Single _speed; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTRENDERERTESTMOVER__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTRENDERERTESTMOVER_UPDATE_OFFSET))(this);
	}

	::System::Void Initialize(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EC12E2CAB40B9172, ::System::Single AD4685B9D31C01D3, ::System::Single F117D6EABE60D695)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + EFFECTRENDERERTESTMOVER_INITIALIZE_OFFSET))(this, A1E9FC52BB90CAF8, EC12E2CAB40B9172, AD4685B9D31C01D3, F117D6EABE60D695);
	}
};
