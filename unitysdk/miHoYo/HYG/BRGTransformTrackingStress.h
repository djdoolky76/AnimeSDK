#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B7B379C54AE64373.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/BRGTransformTrackingStress_MotionPattern.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BRGArchetype;
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_BRGTRANSFORMTRACKINGSTRESS_COMPUTECONSERVATIVEBOUNDS_OFFSET UNITYSDK_OFFSET(0xCDA8940)
#define MIHOYO_HYG_BRGTRANSFORMTRACKINGSTRESS_COMPUTEPOSITION_OFFSET UNITYSDK_OFFSET(0xCDA7080)
#define MIHOYO_HYG_BRGTRANSFORMTRACKINGSTRESS_GETPACKEDRADIUS_OFFSET UNITYSDK_OFFSET(0xCDA7400)
#define MIHOYO_HYG_BRGTRANSFORMTRACKINGSTRESS_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xCDA8C60)
#define MIHOYO_HYG_BRGTRANSFORMTRACKINGSTRESS_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCDA7810)
#define MIHOYO_HYG_BRGTRANSFORMTRACKINGSTRESS_SPAWNPOSITION_OFFSET UNITYSDK_OFFSET(0xCDA8690)
#define MIHOYO_HYG_BRGTRANSFORMTRACKINGSTRESS_UPDATE_OFFSET UNITYSDK_OFFSET(0xCDA7520)
#define MIHOYO_HYG_BRGTRANSFORMTRACKINGSTRESS__CTOR_OFFSET UNITYSDK_OFFSET(0xCDA8C20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BRGTransformTrackingStress_TypeDefinitionIndex = 16246;

	class BRGTransformTrackingStress : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Mesh* m_Mesh; // 0x20
		::UnityEngine::Material* m_Material; // 0x28
		::System::Int32 m_EntityCount; // 0x30
		::miHoYo::HYG::BRGTransformTrackingStress_MotionPattern m_Pattern; // 0x34
		::System::Single m_Radius; // 0x38
		::System::Single m_Speed; // 0x3C
		::System::Boolean m_UseConservativeBounds; // 0x40
		::System::Byte _padding0[0x3];
		::System::Single m_DensityScale; // 0x44
		::System::Single m_SelfSpinDegPerSec; // 0x48
		::System::Int32 m_AliveCount; // 0x4C
		::BRGArchetype* m_Archetype; // 0x50
		::Il2CppArray<::B7B379C54AE64373>* m_Entities; // 0x58
		::Il2CppArray<::UnityEngine::Transform*>* m_Transforms; // 0x60
		::UnityEngine::GameObject* m_Root; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BRGTRANSFORMTRACKINGSTRESS__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 ComputePosition(::System::Int32 A49D34EC4D431153, ::System::Single E593720934ACDA9A)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BRGTRANSFORMTRACKINGSTRESS_COMPUTEPOSITION_OFFSET))(this, A49D34EC4D431153, E593720934ACDA9A);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BRGTRANSFORMTRACKINGSTRESS_UPDATE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BRGTRANSFORMTRACKINGSTRESS_ONENABLE_OFFSET))(this);
		}

		::System::Single GetPackedRadius(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BRGTRANSFORMTRACKINGSTRESS_GETPACKEDRADIUS_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::Bounds ComputeConservativeBounds(::System::Int32 A49D34EC4D431153, ::UnityEngine::Bounds F6A8CD1A6E414E3C)
		{
			return ((::UnityEngine::Bounds(*)(::PVOID, ::System::Int32, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BRGTRANSFORMTRACKINGSTRESS_COMPUTECONSERVATIVEBOUNDS_OFFSET))(this, A49D34EC4D431153, F6A8CD1A6E414E3C);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BRGTRANSFORMTRACKINGSTRESS_ONDISABLE_OFFSET))(this);
		}

		::UnityEngine::Vector3 SpawnPosition(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BRGTRANSFORMTRACKINGSTRESS_SPAWNPOSITION_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
