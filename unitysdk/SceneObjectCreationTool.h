#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define SCENEOBJECTCREATIONTOOL_APPLYTOISLANDPLANNER_OFFSET UNITYSDK_OFFSET(0xBA00430)
#define SCENEOBJECTCREATIONTOOL_CREATE_OFFSET UNITYSDK_OFFSET(0xBA004F0)
#define SCENEOBJECTCREATIONTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xBA004D0)

inline static constexpr unsigned int SceneObjectCreationTool_TypeDefinitionIndex = 1168;

class SceneObjectCreationTool : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Boolean destroySelfAfterSendReq; // 0x20
	::System::Byte _padding0[0x3];
	::System::UInt32 configId; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCENEOBJECTCREATIONTOOL__CTOR_OFFSET))(this);
	}

	::System::Void ApplyToIslandPlanner()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCENEOBJECTCREATIONTOOL_APPLYTOISLANDPLANNER_OFFSET))(this);
	}

	::System::Void Create()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCENEOBJECTCREATIONTOOL_CREATE_OFFSET))(this);
	}
};
