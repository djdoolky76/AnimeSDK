#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/ParticleSystemShapeType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class Texture2D; }

#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_GET_ALIGNTODIRECTION_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CB260)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_GET_ALIGNTODIRECTION_OFFSET UNITYSDK_OFFSET(0x150CB250)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_GET_ENABLED_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CB1E0)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x150CB1D0)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_GET_SCALE_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CB390)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x150CB350)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_ANGLE_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CB2A0)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_ANGLE_OFFSET UNITYSDK_OFFSET(0x150CB290)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_ARC_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CB320)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_ARC_OFFSET UNITYSDK_OFFSET(0x150CB310)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_ENABLED_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CB200)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x150CB1F0)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_LENGTH_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CB2C0)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_LENGTH_OFFSET UNITYSDK_OFFSET(0x150CB2B0)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_MESHRENDERER_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CB2E0)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_MESHRENDERER_OFFSET UNITYSDK_OFFSET(0x150CB2D0)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_POSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CB340)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x150CB330)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_RADIUS_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CB280)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0x150CB270)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_RANDOMDIRECTIONAMOUNT_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CB240)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_RANDOMDIRECTIONAMOUNT_OFFSET UNITYSDK_OFFSET(0x150CB230)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_SCALE_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CB3B0)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_SCALE_OFFSET UNITYSDK_OFFSET(0x150CB3A0)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_SHAPETYPE_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CB220)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_SHAPETYPE_OFFSET UNITYSDK_OFFSET(0x150CB210)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_SKINNEDMESHRENDERER_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CB300)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_SKINNEDMESHRENDERER_OFFSET UNITYSDK_OFFSET(0x150CB2F0)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_TEXTURE_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CB3D0)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_TEXTURE_OFFSET UNITYSDK_OFFSET(0x150CB3C0)
#define UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0x150CA150)

namespace UnityEngine
{
	inline static constexpr unsigned int ParticleSystem_ShapeModule_TypeDefinitionIndex = 60930;

	struct alignas(8) ParticleSystem_ShapeModule
	{
		::UnityEngine::ParticleSystem* m_ParticleSystem; // 0x10

		::System::Void _ctor(::UnityEngine::ParticleSystem* EC9BF4AA89882A26)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystem*))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE__CTOR_OFFSET))(this, EC9BF4AA89882A26);
		}

		::System::Boolean get_enabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_GET_ENABLED_OFFSET))(this);
		}

		::System::Void set_enabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_ENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_shapeType(::UnityEngine::ParticleSystemShapeType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystemShapeType))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_SHAPETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_randomDirectionAmount(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_RANDOMDIRECTIONAMOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_alignToDirection()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_GET_ALIGNTODIRECTION_OFFSET))(this);
		}

		::System::Void set_radius(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_RADIUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_angle(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_ANGLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_length(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_LENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_meshRenderer(::UnityEngine::MeshRenderer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshRenderer*))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_MESHRENDERER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_skinnedMeshRenderer(::UnityEngine::SkinnedMeshRenderer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::SkinnedMeshRenderer*))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_SKINNEDMESHRENDERER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_arc(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_ARC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_position(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_scale()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_GET_SCALE_OFFSET))(this);
		}

		::System::Void set_scale(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_SCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_texture(::UnityEngine::Texture2D* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_TEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::System::Boolean get_enabled_Injected(::UnityEngine::ParticleSystem_ShapeModule& BF9836C7AB2C0426)
		{
			return ((::System::Boolean(*)(::UnityEngine::ParticleSystem_ShapeModule&))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_GET_ENABLED_INJECTED_OFFSET))(BF9836C7AB2C0426);
		}
		*/

		/*
		static ::System::Void set_enabled_Injected(::UnityEngine::ParticleSystem_ShapeModule& BF9836C7AB2C0426, ::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::ParticleSystem_ShapeModule&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_ENABLED_INJECTED_OFFSET))(BF9836C7AB2C0426, E195662459BB85EA);
		}
		*/

		/*
		static ::System::Void set_shapeType_Injected(::UnityEngine::ParticleSystem_ShapeModule& BF9836C7AB2C0426, ::UnityEngine::ParticleSystemShapeType E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::ParticleSystem_ShapeModule&, ::UnityEngine::ParticleSystemShapeType))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_SHAPETYPE_INJECTED_OFFSET))(BF9836C7AB2C0426, E195662459BB85EA);
		}
		*/

		/*
		static ::System::Void set_randomDirectionAmount_Injected(::UnityEngine::ParticleSystem_ShapeModule& BF9836C7AB2C0426, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::ParticleSystem_ShapeModule&, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_RANDOMDIRECTIONAMOUNT_INJECTED_OFFSET))(BF9836C7AB2C0426, E195662459BB85EA);
		}
		*/

		/*
		static ::System::Boolean get_alignToDirection_Injected(::UnityEngine::ParticleSystem_ShapeModule& BF9836C7AB2C0426)
		{
			return ((::System::Boolean(*)(::UnityEngine::ParticleSystem_ShapeModule&))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_GET_ALIGNTODIRECTION_INJECTED_OFFSET))(BF9836C7AB2C0426);
		}
		*/

		/*
		static ::System::Void set_radius_Injected(::UnityEngine::ParticleSystem_ShapeModule& BF9836C7AB2C0426, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::ParticleSystem_ShapeModule&, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_RADIUS_INJECTED_OFFSET))(BF9836C7AB2C0426, E195662459BB85EA);
		}
		*/

		/*
		static ::System::Void set_angle_Injected(::UnityEngine::ParticleSystem_ShapeModule& BF9836C7AB2C0426, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::ParticleSystem_ShapeModule&, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_ANGLE_INJECTED_OFFSET))(BF9836C7AB2C0426, E195662459BB85EA);
		}
		*/

		/*
		static ::System::Void set_length_Injected(::UnityEngine::ParticleSystem_ShapeModule& BF9836C7AB2C0426, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::ParticleSystem_ShapeModule&, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_LENGTH_INJECTED_OFFSET))(BF9836C7AB2C0426, E195662459BB85EA);
		}
		*/

		/*
		static ::System::Void set_meshRenderer_Injected(::UnityEngine::ParticleSystem_ShapeModule& BF9836C7AB2C0426, ::UnityEngine::MeshRenderer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::ParticleSystem_ShapeModule&, ::UnityEngine::MeshRenderer*))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_MESHRENDERER_INJECTED_OFFSET))(BF9836C7AB2C0426, E195662459BB85EA);
		}
		*/

		/*
		static ::System::Void set_skinnedMeshRenderer_Injected(::UnityEngine::ParticleSystem_ShapeModule& BF9836C7AB2C0426, ::UnityEngine::SkinnedMeshRenderer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::ParticleSystem_ShapeModule&, ::UnityEngine::SkinnedMeshRenderer*))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_SKINNEDMESHRENDERER_INJECTED_OFFSET))(BF9836C7AB2C0426, E195662459BB85EA);
		}
		*/

		/*
		static ::System::Void set_arc_Injected(::UnityEngine::ParticleSystem_ShapeModule& BF9836C7AB2C0426, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::ParticleSystem_ShapeModule&, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_ARC_INJECTED_OFFSET))(BF9836C7AB2C0426, E195662459BB85EA);
		}
		*/

		/*
		static ::System::Void set_position_Injected(::UnityEngine::ParticleSystem_ShapeModule& BF9836C7AB2C0426, ::UnityEngine::Vector3& E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::ParticleSystem_ShapeModule&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_POSITION_INJECTED_OFFSET))(BF9836C7AB2C0426, E195662459BB85EA);
		}
		*/

		/*
		static ::System::Void get_scale_Injected(::UnityEngine::ParticleSystem_ShapeModule& BF9836C7AB2C0426, ::UnityEngine::Vector3& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::ParticleSystem_ShapeModule&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_GET_SCALE_INJECTED_OFFSET))(BF9836C7AB2C0426, B8B007D6F7F41854);
		}
		*/

		/*
		static ::System::Void set_scale_Injected(::UnityEngine::ParticleSystem_ShapeModule& BF9836C7AB2C0426, ::UnityEngine::Vector3& E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::ParticleSystem_ShapeModule&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_SCALE_INJECTED_OFFSET))(BF9836C7AB2C0426, E195662459BB85EA);
		}
		*/

		/*
		static ::System::Void set_texture_Injected(::UnityEngine::ParticleSystem_ShapeModule& BF9836C7AB2C0426, ::UnityEngine::Texture2D* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::ParticleSystem_ShapeModule&, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + UNITYENGINE_PARTICLESYSTEM_SHAPEMODULE_SET_TEXTURE_INJECTED_OFFSET))(BF9836C7AB2C0426, E195662459BB85EA);
		}
		*/
	};
}
