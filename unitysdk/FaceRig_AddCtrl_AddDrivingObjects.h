#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define FACERIG_ADDCTRL_ADDDRIVINGOBJECTS__CTOR_OFFSET UNITYSDK_OFFSET(0xBDAE960)

inline static constexpr unsigned int FaceRig_AddCtrl_AddDrivingObjects_TypeDefinitionIndex = 10804;

class FaceRig_AddCtrl_AddDrivingObjects : public ::System::Object
{
public:
	::UnityEngine::GameObject* optionalPrefab; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACERIG_ADDCTRL_ADDDRIVINGOBJECTS__CTOR_OFFSET))(this);
	}
};
