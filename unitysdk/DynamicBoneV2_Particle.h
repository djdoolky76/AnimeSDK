#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define DYNAMICBONEV2_PARTICLE__CTOR_OFFSET UNITYSDK_OFFSET(0x211349D0)

inline static constexpr unsigned int DynamicBoneV2_Particle_TypeDefinitionIndex = 35776;

class DynamicBoneV2_Particle : public ::System::Object
{
public:
	::UnityEngine::Transform* m_Transform; // 0x10
	::UnityEngine::Vector3 m_PrevPosition; // 0x18
	::UnityEngine::Vector3 m_animPosition; // 0x24
	::UnityEngine::Vector3 m_Position; // 0x30
	::System::Single m_BoneLength; // 0x3C
	::System::Boolean m_isCollide; // 0x40
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 m_EndOffset; // 0x44
	::UnityEngine::Vector3 m_InitLocalPosition; // 0x50
	::System::Single m_Friction; // 0x5C
	::System::Int32 m_ParentIndex; // 0x60
	::UnityEngine::Quaternion m_animRotation; // 0x64
	::System::Single m_Inert; // 0x74
	::System::Single m_Stiffness; // 0x78
	::UnityEngine::Quaternion m_InitLocalRotation; // 0x7C
	::System::Single m_Radius; // 0x8C
	::System::Single m_Damping; // 0x90
	::System::Single m_Elasticity; // 0x94

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DYNAMICBONEV2_PARTICLE__CTOR_OFFSET))(this);
	}
};
