#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AkEnvironment;
namespace UnityEngine { class BoxCollider; }

#define AKENVIRONMENTPORTAL_GETAUXSENDVALUEFORPOSITION_OFFSET UNITYSDK_OFFSET(0x617B900)
#define AKENVIRONMENTPORTAL_GET_BOXCOLLIDER_OFFSET UNITYSDK_OFFSET(0x617BDF0)
#define AKENVIRONMENTPORTAL_GET_ENVIRONMENTSSHAREAUXBUS_OFFSET UNITYSDK_OFFSET(0x617B510)
#define AKENVIRONMENTPORTAL__CTOR_OFFSET UNITYSDK_OFFSET(0x617B890)

inline static constexpr unsigned int AkEnvironmentPortal_TypeDefinitionIndex = 60219;

class AkEnvironmentPortal : public ::UnityEngine::MonoBehaviour
{
public:
	// static const ::System::Int32 MAX_ENVIRONMENTS_PER_PORTAL = 0x2; // 0x0
	::UnityEngine::Vector3 axis; // 0x20
	::System::Byte _padding0[0x4];
	::Il2CppArray<::AkEnvironment*>* environments; // 0x30
	::UnityEngine::BoxCollider* m_BoxCollider; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKENVIRONMENTPORTAL__CTOR_OFFSET))(this);
	}

	::System::Boolean get_EnvironmentsShareAuxBus()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKENVIRONMENTPORTAL_GET_ENVIRONMENTSSHAREAUXBUS_OFFSET))(this);
	}

	::System::Single GetAuxSendValueForPosition(::UnityEngine::Vector3 BE46051255D54992, ::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + AKENVIRONMENTPORTAL_GETAUXSENDVALUEFORPOSITION_OFFSET))(this, BE46051255D54992, A49D34EC4D431153);
	}

	::UnityEngine::BoxCollider* get_BoxCollider()
	{
		return ((::UnityEngine::BoxCollider*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKENVIRONMENTPORTAL_GET_BOXCOLLIDER_OFFSET))(this);
	}
};
