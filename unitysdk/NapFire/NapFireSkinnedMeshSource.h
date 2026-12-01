#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/NapFireMode.h"
#include "unitysdk/NapFire/NapFireTool.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/NapFire/ParticleSourcePoint.h"

namespace NapFire { class NapFireVolume; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class SkinnedMeshRenderer; }

#define NAPFIRE_NAPFIRESKINNEDMESHSOURCE_BEGINSTEP_OFFSET UNITYSDK_OFFSET(0x1D7602D0)
#define NAPFIRE_NAPFIRESKINNEDMESHSOURCE_COLLECTUSEDBY_OFFSET UNITYSDK_OFFSET(0x1D75FC90)
#define NAPFIRE_NAPFIRESKINNEDMESHSOURCE_ENSURELAYOUT_OFFSET UNITYSDK_OFFSET(0x1D767C40)
#define NAPFIRE_NAPFIRESKINNEDMESHSOURCE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1D767140)
#define NAPFIRE_NAPFIRESKINNEDMESHSOURCE_FINITE_OFFSET UNITYSDK_OFFSET(0x1D767BE0)
#define NAPFIRE_NAPFIRESKINNEDMESHSOURCE_GATHER_OFFSET UNITYSDK_OFFSET(0x1D74EAA0)
#define NAPFIRE_NAPFIRESKINNEDMESHSOURCE_GET_EMITTEDPOINTCOUNT_OFFSET UNITYSDK_OFFSET(0x1D766C10)
#define NAPFIRE_NAPFIRESKINNEDMESHSOURCE_GET_STATUS_OFFSET UNITYSDK_OFFSET(0x1D766C30)
#define NAPFIRE_NAPFIRESKINNEDMESHSOURCE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1D766CE0)
#define NAPFIRE_NAPFIRESKINNEDMESHSOURCE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1D766C50)
#define NAPFIRE_NAPFIRESKINNEDMESHSOURCE_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x1D766FB0)
#define NAPFIRE_NAPFIRESKINNEDMESHSOURCE_PREVIEWPOINTS_OFFSET UNITYSDK_OFFSET(0x1D767C10)
#define NAPFIRE_NAPFIRESKINNEDMESHSOURCE_RESETMOTION_OFFSET UNITYSDK_OFFSET(0x1D767130)
#define NAPFIRE_NAPFIRESKINNEDMESHSOURCE_RESET_OFFSET UNITYSDK_OFFSET(0x1D767000)
#define NAPFIRE_NAPFIRESKINNEDMESHSOURCE_SET_EMITTEDPOINTCOUNT_OFFSET UNITYSDK_OFFSET(0x1D766C20)
#define NAPFIRE_NAPFIRESKINNEDMESHSOURCE_SET_STATUS_OFFSET UNITYSDK_OFFSET(0x1D766C40)
#define NAPFIRE_NAPFIRESKINNEDMESHSOURCE_TRYGETSPAWNPOINTS_OFFSET UNITYSDK_OFFSET(0x1D747810)
#define NAPFIRE_NAPFIRESKINNEDMESHSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7681D0)

namespace NapFire
{
	inline static constexpr unsigned int NapFireSkinnedMeshSource_TypeDefinitionIndex = 18122;

	class NapFireSkinnedMeshSource : public ::NapFire::NapFireTool
	{
	public:
		static ::System::Action_3<::NapFire::NapFireVolume*, ::System::Collections::Generic::List_1<::NapFire::NapFireSkinnedMeshSource*>*, ::System::Single>** StaticGet_EditModeAnimate()
		{
			return (::System::Action_3<::NapFire::NapFireVolume*, ::System::Collections::Generic::List_1<::NapFire::NapFireSkinnedMeshSource*>*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(NapFireSkinnedMeshSource_TypeDefinitionIndex)->GetStaticField(0x7B90);
		}
		::UnityEngine::SkinnedMeshRenderer* Source; // 0x18
		::System::Boolean Emitting; // 0x20
		::System::Boolean PushFluid; // 0x21
		::System::Byte _padding0[0x2];
		::System::Int32 SampleCount; // 0x24
		::System::Single Radius; // 0x28
		::System::Single NormalOffset; // 0x2C
		::System::Int32 Seed; // 0x30
		::System::Single SmokeRate; // 0x34
		::System::Single FuelRate; // 0x38
		::System::Single Temperature; // 0x3C
		::System::Single PureSmokeRate; // 0x40
		::UnityEngine::Color Pigment; // 0x44
		::System::Single VelocityInfluence; // 0x54
		::System::Single InheritVelocity; // 0x58
		::UnityEngine::Vector3 Velocity; // 0x5C
		::System::Int32 ParticleSpawnPoints; // 0x68
		::System::Single ParticleRadius; // 0x6C
		::System::Boolean AnimateInEditMode; // 0x70
		::System::Byte _padding1[0x7];
		::UnityEngine::AnimationClip* PreviewClip; // 0x78
		::UnityEngine::GameObject* PreviewRoot; // 0x80
		::System::Single PreviewSpeed; // 0x88
		::System::Boolean PreviewLoop; // 0x8C
		::System::Boolean ShowSamples; // 0x8D
		::System::Byte _padding2[0x2];
		::System::Int32 _EmittedPointCount_k__BackingField; // 0x90
		::System::Byte _padding3[0x4];
		::System::String* _Status_k__BackingField; // 0x98
		::System::Single PreviewTime; // 0xA0
		::System::Int32 PreviewDiscontinuitySeen; // 0xA4
		::NapFire::NapFireVolume* poseOwner; // 0xA8
		::System::Single poseOwnerLastStep; // 0xB0
		::System::Byte _padding4[0x4];
		::Il2CppArray<::System::Int32>* sampleTriangle; // 0xB8
		::Il2CppArray<::UnityEngine::Vector2>* sampleBary; // 0xC0
		::UnityEngine::Mesh* layoutMesh; // 0xC8
		::System::Int32 layoutCount; // 0xD0
		::System::Int32 layoutSeed; // 0xD4
		::Il2CppArray<::System::Int32>* triangles; // 0xD8
		::UnityEngine::Mesh* baked; // 0xE0
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* bakedVertices; // 0xE8
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* bakedNormals; // 0xF0
		::Il2CppArray<::UnityEngine::Vector3>* current; // 0xF8
		::Il2CppArray<::UnityEngine::Vector3>* previous; // 0x100
		::System::Boolean hasCurrent; // 0x108
		::System::Boolean hasPrevious; // 0x109
		::System::Boolean motionReset; // 0x10A
		::System::Byte _padding5[0x1];
		::System::Single stepSeconds; // 0x10C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDMESHSOURCE__CTOR_OFFSET))(this);
		}

		::System::Int32 get_EmittedPointCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDMESHSOURCE_GET_EMITTEDPOINTCOUNT_OFFSET))(this);
		}

		::System::Void set_EmittedPointCount(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDMESHSOURCE_SET_EMITTEDPOINTCOUNT_OFFSET))(this, value);
		}

		::System::String* get_Status()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDMESHSOURCE_GET_STATUS_OFFSET))(this);
		}

		::System::Void set_Status(::System::String* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDMESHSOURCE_SET_STATUS_OFFSET))(this, value);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDMESHSOURCE_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDMESHSOURCE_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDMESHSOURCE_ONVALIDATE_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDMESHSOURCE_RESET_OFFSET))(this);
		}

		::System::Void ResetMotion()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDMESHSOURCE_RESETMOTION_OFFSET))(this);
		}

		static ::System::Void CollectUsedBy(::NapFire::NapFireVolume* volume, ::System::Collections::Generic::List_1<::NapFire::NapFireSkinnedMeshSource*>* output)
		{
			return ((::System::Void(*)(::NapFire::NapFireVolume*, ::System::Collections::Generic::List_1<::NapFire::NapFireSkinnedMeshSource*>*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDMESHSOURCE_COLLECTUSEDBY_OFFSET))(volume, output);
		}

		::System::Void BeginStep(::System::Single seconds, ::NapFire::NapFireVolume* stepper)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::NapFire::NapFireVolume*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDMESHSOURCE_BEGINSTEP_OFFSET))(this, seconds, stepper);
		}

		::System::Void Gather(::System::Collections::Generic::List_1<::NapFire::ParticleSourcePoint>* output, ::NapFire::NapFireMode mode)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::NapFire::ParticleSourcePoint>*, ::NapFire::NapFireMode))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDMESHSOURCE_GATHER_OFFSET))(this, output, mode);
		}

		::System::Boolean TryGetSpawnPoints(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* output, ::System::Single& radius, ::System::String*& error)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Single&, ::System::String*&))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDMESHSOURCE_TRYGETSPAWNPOINTS_OFFSET))(this, output, radius, error);
		}

		::System::Boolean PreviewPoints(::Il2CppArray<::UnityEngine::Vector3>*& target, ::System::Int32& count)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector3>*&, ::System::Int32&))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDMESHSOURCE_PREVIEWPOINTS_OFFSET))(this, target, count);
		}

		::System::Boolean Evaluate(::Il2CppArray<::UnityEngine::Vector3>*& target)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector3>*&))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDMESHSOURCE_EVALUATE_OFFSET))(this, target);
		}

		::System::Boolean EnsureLayout(::UnityEngine::Mesh* mesh)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDMESHSOURCE_ENSURELAYOUT_OFFSET))(this, mesh);
		}

		static ::System::Boolean Finite(::UnityEngine::Vector3 v)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESKINNEDMESHSOURCE_FINITE_OFFSET))(v);
		}
	};
}
