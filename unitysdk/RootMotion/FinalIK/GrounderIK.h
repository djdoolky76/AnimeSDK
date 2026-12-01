#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RootMotion/FinalIK/Grounder.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace RootMotion::FinalIK { class IK; }
namespace UnityEngine { class Rigidbody; }
namespace UnityEngine { class Transform; }

#define ROOTMOTION_FINALIK_GROUNDERIK_FORCEDISABLEPIPELINE_OFFSET UNITYSDK_OFFSET(0x2138D540)
#define ROOTMOTION_FINALIK_GROUNDERIK_GET_GLOBALENABLED_OFFSET UNITYSDK_OFFSET(0x2138CAE0)
#define ROOTMOTION_FINALIK_GROUNDERIK_INITIATE_OFFSET UNITYSDK_OFFSET(0x2138E150)
#define ROOTMOTION_FINALIK_GROUNDERIK_ISREADYTOINITIATE_OFFSET UNITYSDK_OFFSET(0x2138D180)
#define ROOTMOTION_FINALIK_GROUNDERIK_NEUTRALIZELEGIKWEIGHTS_OFFSET UNITYSDK_OFFSET(0x2138D6E0)
#define ROOTMOTION_FINALIK_GROUNDERIK_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x2138F850)
#define ROOTMOTION_FINALIK_GROUNDERIK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x2138D930)
#define ROOTMOTION_FINALIK_GROUNDERIK_ONENABLE_OFFSET UNITYSDK_OFFSET(0x2138D530)
#define ROOTMOTION_FINALIK_GROUNDERIK_ONPOSTSOLVERUPDATE_OFFSET UNITYSDK_OFFSET(0x2138F530)
#define ROOTMOTION_FINALIK_GROUNDERIK_ONSOLVERUPDATE_OFFSET UNITYSDK_OFFSET(0x2138E8E0)
#define ROOTMOTION_FINALIK_GROUNDERIK_OPENSCRIPTREFERENCE_OFFSET UNITYSDK_OFFSET(0x2138CB70)
#define ROOTMOTION_FINALIK_GROUNDERIK_OPENUSERMANUAL_OFFSET UNITYSDK_OFFSET(0x2138CB20)
#define ROOTMOTION_FINALIK_GROUNDERIK_RESETGLOBALENABLED_OFFSET UNITYSDK_OFFSET(0x2138CB10)
#define ROOTMOTION_FINALIK_GROUNDERIK_RESETPOSITION_OFFSET UNITYSDK_OFFSET(0x2138CBC0)
#define ROOTMOTION_FINALIK_GROUNDERIK_SETGLOBALENABLED_OFFSET UNITYSDK_OFFSET(0x2138CB00)
#define ROOTMOTION_FINALIK_GROUNDERIK_SETLEGIK_OFFSET UNITYSDK_OFFSET(0x2138EDA0)
#define ROOTMOTION_FINALIK_GROUNDERIK_SET_GLOBALENABLED_OFFSET UNITYSDK_OFFSET(0x2138CAF0)
#define ROOTMOTION_FINALIK_GROUNDERIK_UPDATE_OFFSET UNITYSDK_OFFSET(0x2138DB20)
#define ROOTMOTION_FINALIK_GROUNDERIK__CTOR_OFFSET UNITYSDK_OFFSET(0x2138FAF0)

namespace RootMotion::FinalIK
{
	inline static constexpr unsigned int GrounderIK_TypeDefinitionIndex = 37758;

	class GrounderIK : public ::RootMotion::FinalIK::Grounder
	{
	public:
		static ::System::Boolean* StaticGet__GlobalEnabled_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GrounderIK_TypeDefinitionIndex)->GetStaticField(0x9A10);
		}
		::Il2CppArray<::RootMotion::FinalIK::IK*>* legs; // 0x50
		::UnityEngine::Transform* pelvis; // 0x58
		::Il2CppArray<::UnityEngine::Transform*>* attachments; // 0x60
		::UnityEngine::Transform* characterRoot; // 0x68
		::System::Single rootRotationWeight; // 0x70
		::System::Single rootRotationSpeed; // 0x74
		::System::Single maxRootRotationAngle; // 0x78
		::System::Byte _padding0[0x4];
		::Il2CppArray<::UnityEngine::Transform*>* feet; // 0x80
		::Il2CppArray<::UnityEngine::Quaternion>* footRotations; // 0x88
		::UnityEngine::Vector3 animatedPelvisLocalPosition; // 0x90
		::UnityEngine::Vector3 solvedPelvisLocalPosition; // 0x9C
		::System::Int32 solvedFeet; // 0xA8
		::System::Boolean solved; // 0xAC
		::System::Byte _padding1[0x3];
		::System::Single lastWeight; // 0xB0
		::System::Byte _padding2[0x4];
		::UnityEngine::Rigidbody* characterRootRigidbody; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ROOTMOTION_FINALIK_GROUNDERIK__CTOR_OFFSET))(this);
		}

		static ::System::Boolean get_GlobalEnabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + ROOTMOTION_FINALIK_GROUNDERIK_GET_GLOBALENABLED_OFFSET))();
		}

		static ::System::Void set_GlobalEnabled(::System::Boolean value)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + ROOTMOTION_FINALIK_GROUNDERIK_SET_GLOBALENABLED_OFFSET))(value);
		}

		static ::System::Void SetGlobalEnabled(::System::Boolean enabled)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + ROOTMOTION_FINALIK_GROUNDERIK_SETGLOBALENABLED_OFFSET))(enabled);
		}

		static ::System::Void ResetGlobalEnabled()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ROOTMOTION_FINALIK_GROUNDERIK_RESETGLOBALENABLED_OFFSET))();
		}

		::System::Void OpenUserManual()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ROOTMOTION_FINALIK_GROUNDERIK_OPENUSERMANUAL_OFFSET))(this);
		}

		::System::Void OpenScriptReference()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ROOTMOTION_FINALIK_GROUNDERIK_OPENSCRIPTREFERENCE_OFFSET))(this);
		}

		::System::Void ResetPosition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ROOTMOTION_FINALIK_GROUNDERIK_RESETPOSITION_OFFSET))(this);
		}

		::System::Boolean IsReadyToInitiate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ROOTMOTION_FINALIK_GROUNDERIK_ISREADYTOINITIATE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ROOTMOTION_FINALIK_GROUNDERIK_ONENABLE_OFFSET))(this);
		}

		::System::Void ForceDisablePipeline()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ROOTMOTION_FINALIK_GROUNDERIK_FORCEDISABLEPIPELINE_OFFSET))(this);
		}

		::System::Void NeutralizeLegIKWeights()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ROOTMOTION_FINALIK_GROUNDERIK_NEUTRALIZELEGIKWEIGHTS_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ROOTMOTION_FINALIK_GROUNDERIK_ONDISABLE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ROOTMOTION_FINALIK_GROUNDERIK_UPDATE_OFFSET))(this);
		}

		::System::Void Initiate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ROOTMOTION_FINALIK_GROUNDERIK_INITIATE_OFFSET))(this);
		}

		::System::Void OnSolverUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ROOTMOTION_FINALIK_GROUNDERIK_ONSOLVERUPDATE_OFFSET))(this);
		}

		::System::Void SetLegIK(::System::Int32 index)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ROOTMOTION_FINALIK_GROUNDERIK_SETLEGIK_OFFSET))(this, index);
		}

		::System::Void OnPostSolverUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ROOTMOTION_FINALIK_GROUNDERIK_ONPOSTSOLVERUPDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ROOTMOTION_FINALIK_GROUNDERIK_ONDESTROY_OFFSET))(this);
		}
	};
}
