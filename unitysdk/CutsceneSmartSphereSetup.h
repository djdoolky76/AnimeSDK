#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class SmartSphere;

#define CUTSCENESMARTSPHERESETUP_SETUP_OFFSET UNITYSDK_OFFSET(0x8BE7E00)
#define CUTSCENESMARTSPHERESETUP__CTOR_OFFSET UNITYSDK_OFFSET(0x8BE7FD0)

inline static constexpr unsigned int CutsceneSmartSphereSetup_TypeDefinitionIndex = 20786;

class CutsceneSmartSphereSetup : public ::UnityEngine::MonoBehaviour
{
public:
	::SmartSphere* _sphere; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CUTSCENESMARTSPHERESETUP__CTOR_OFFSET))(this);
	}

	::System::Void Setup(::System::UInt32 B5E838D11F7E6DA5)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CUTSCENESMARTSPHERESETUP_SETUP_OFFSET))(this, B5E838D11F7E6DA5);
	}
};
