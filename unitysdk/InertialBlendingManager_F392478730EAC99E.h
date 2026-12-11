#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class InertialBlendingManager;
namespace UnityEngine { class Transform; }

#define INERTIALBLENDINGMANAGER_F392478730EAC99E_AB3443D6AF563B26_OFFSET UNITYSDK_OFFSET(0xB323CE0)
#define INERTIALBLENDINGMANAGER_F392478730EAC99E__CTOR_OFFSET UNITYSDK_OFFSET(0xB323910)

inline static constexpr unsigned int InertialBlendingManager_F392478730EAC99E_TypeDefinitionIndex = 7155;

class InertialBlendingManager_F392478730EAC99E : public ::System::Object
{
public:
	::InertialBlendingManager* BC616BB28EA26010; // 0x10
	::UnityEngine::Transform* BC540AF61DCC47B7; // 0x18
	::System::Boolean EC2FD93E04AAE760; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INERTIALBLENDINGMANAGER_F392478730EAC99E__CTOR_OFFSET))(this);
	}

	::System::Void AB3443D6AF563B26(::UnityEngine::Transform* E2CEC2A6690E15E9)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + INERTIALBLENDINGMANAGER_F392478730EAC99E_AB3443D6AF563B26_OFFSET))(this, E2CEC2A6690E15E9);
	}
};
