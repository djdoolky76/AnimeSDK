#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class Transform; }

#define ANIMATION_TOOL_JELLYANIMATION_APPLYHANDLETRANSFORMATIONS_OFFSET UNITYSDK_OFFSET(0xBFDAAD0)
#define ANIMATION_TOOL_JELLYANIMATION_CREATEHANDLE_OFFSET UNITYSDK_OFFSET(0xBFD7780)
#define ANIMATION_TOOL_JELLYANIMATION_GENERATEVERTEXCONTROLLER_OFFSET UNITYSDK_OFFSET(0xBFD7BD0)
#define ANIMATION_TOOL_JELLYANIMATION_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xBFD97E0)
#define ANIMATION_TOOL_JELLYANIMATION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xBFDD9F0)
#define ANIMATION_TOOL_JELLYANIMATION_PLAYANIMATION_OFFSET UNITYSDK_OFFSET(0xBFDD480)
#define ANIMATION_TOOL_JELLYANIMATION_PROCESSSKINNEDMESH_OFFSET UNITYSDK_OFFSET(0xBFD8FD0)
#define ANIMATION_TOOL_JELLYANIMATION_RESETMESHTOINITIALSTATE_OFFSET UNITYSDK_OFFSET(0xBFD7970)
#define ANIMATION_TOOL_JELLYANIMATION_RESETTOINITIALSTATE_OFFSET UNITYSDK_OFFSET(0xBFDCEA0)
#define ANIMATION_TOOL_JELLYANIMATION_SETCTRL_OFFSET UNITYSDK_OFFSET(0xBFD7C70)
#define ANIMATION_TOOL_JELLYANIMATION_START_OFFSET UNITYSDK_OFFSET(0xBFDD3E0)
#define ANIMATION_TOOL_JELLYANIMATION_UPDATETOTIME_OFFSET UNITYSDK_OFFSET(0xBFDB9E0)
#define ANIMATION_TOOL_JELLYANIMATION__CTOR_OFFSET UNITYSDK_OFFSET(0xBFDDA90)

namespace Animation_Tool
{
	inline static constexpr unsigned int JellyAnimation_TypeDefinitionIndex = 1253;

	class JellyAnimation : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean someBoolProperty; // 0x20
		::System::Byte _padding0[0x7];
		::UnityEngine::GameObject* parentObject; // 0x28
		::UnityEngine::Transform* topHandle; // 0x30
		::UnityEngine::Transform* middleHandle; // 0x38
		::UnityEngine::Transform* bottomHandle; // 0x40
		::UnityEngine::Mesh* mesh; // 0x48
		::Il2CppArray<::UnityEngine::Vector3>* originalVertices; // 0x50
		::Il2CppArray<::UnityEngine::Vector3>* modifiedVertices; // 0x58
		::Il2CppArray<::UnityEngine::Vector3>* displacedVertices; // 0x60
		::System::Single scaleSpeed; // 0x68
		::System::Single maxScale; // 0x6C
		::System::Int32 decayCycles; // 0x70
		::System::Single decayDuration; // 0x74
		::System::Single stretchRatio; // 0x78
		::System::Single shiftAmount; // 0x7C
		::System::Single rotationAmount; // 0x80
		::System::Single originalScale; // 0x84
		::System::Single originalScale3; // 0x88
		::UnityEngine::Vector3 bone2_pos; // 0x8C
		::UnityEngine::Vector3 bone3_pos; // 0x98
		::UnityEngine::Quaternion originalRotation3; // 0xA4
		::UnityEngine::Quaternion originalRotation2; // 0xB4
		::UnityEngine::Vector3 bone2_backUpLocalPos; // 0xC4
		::UnityEngine::Vector3 bone3_backUpLocalPos; // 0xD0
		::UnityEngine::Quaternion bone2_backUpLocalRot; // 0xDC
		::UnityEngine::Quaternion bone3_backUpLocalRot; // 0xEC
		::System::Single startTime; // 0xFC
		::System::Single distance; // 0x100
		::System::Single timeSinceStart; // 0x104
		::UnityEngine::Transform* bone1; // 0x108
		::UnityEngine::Transform* bone2; // 0x110
		::UnityEngine::Transform* bone3; // 0x118
		::System::Single top; // 0x120
		::System::Single bottom; // 0x124
		::System::Single middle; // 0x128
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::System::Int32>* topVertices; // 0x130
		::System::Collections::Generic::List_1<::System::Int32>* middleVertices; // 0x138
		::System::Collections::Generic::List_1<::System::Int32>* bottomVertices; // 0x140
		::Il2CppArray<::System::Single>* controlValues; // 0x148
		::UnityEngine::Vector3 initialTopHandlePosition; // 0x150
		::UnityEngine::Quaternion initialTopHandleRotation; // 0x15C
		::UnityEngine::Vector3 initialTopHandleScale; // 0x16C
		::UnityEngine::Vector3 initialMiddleHandlePosition; // 0x178
		::UnityEngine::Quaternion initialMiddleHandleRotation; // 0x184
		::UnityEngine::Vector3 initialMiddleHandleScale; // 0x194
		::UnityEngine::Vector3 initialBottomHandlePosition; // 0x1A0
		::UnityEngine::Quaternion initialBottomHandleRotation; // 0x1AC
		::UnityEngine::Vector3 initialBottomHandleScale; // 0x1BC
		::System::Single topThreshold; // 0x1C8
		::System::Single bottomThreshold; // 0x1CC
		::UnityEngine::Mesh* bakedMesh; // 0x1D0
		::UnityEngine::SkinnedMeshRenderer* skinnedMeshRenderer; // 0x1D8
		::UnityEngine::Vector3 parentObjectlocalScale; // 0x1E0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMATION_TOOL_JELLYANIMATION__CTOR_OFFSET))(this);
		}

		::System::Void CreateHandle(::UnityEngine::Transform*& A44F51341267860A, ::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Vector3 E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*&, ::System::String*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ANIMATION_TOOL_JELLYANIMATION_CREATEHANDLE_OFFSET))(this, A44F51341267860A, E72BDBB74FF9E4A2, E9B0D312D0999C8E);
		}

		::System::Void ResetMeshToInitialState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMATION_TOOL_JELLYANIMATION_RESETMESHTOINITIALSTATE_OFFSET))(this);
		}

		::System::Void GenerateVertexController()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMATION_TOOL_JELLYANIMATION_GENERATEVERTEXCONTROLLER_OFFSET))(this);
		}

		::System::Void ProcessSkinnedMesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMATION_TOOL_JELLYANIMATION_PROCESSSKINNEDMESH_OFFSET))(this);
		}

		::System::Void setCtrl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMATION_TOOL_JELLYANIMATION_SETCTRL_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMATION_TOOL_JELLYANIMATION_LATEUPDATE_OFFSET))(this);
		}

		::System::Void UpdateToTime(::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMATION_TOOL_JELLYANIMATION_UPDATETOTIME_OFFSET))(this, E593720934ACDA9A);
		}

		::System::Void ApplyHandleTransformations(::System::Int32 B46EDD121193FFAE, ::Il2CppArray<::UnityEngine::Vector3>* F283C7E903021598, ::System::Collections::Generic::List_1<::System::Int32>* E807FF8AB1C2411F, ::UnityEngine::Transform* E60C781D5FF2FD9B, ::UnityEngine::Vector3 AE0510F63763E964, ::UnityEngine::Quaternion B453A1D9817F0C5A, ::UnityEngine::Vector3 F7F41FB4D3278D92, ::Il2CppArray<::System::Single>* FE95119E515292C9, ::UnityEngine::Transform* ED6FE99AA308A5E6, ::UnityEngine::Vector3 E1430123609FE3E9, ::UnityEngine::Quaternion A0D1E5504C4E04AD, ::UnityEngine::Vector3 B542F4724BB44532)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::System::Int32>*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::Il2CppArray<::System::Single>*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ANIMATION_TOOL_JELLYANIMATION_APPLYHANDLETRANSFORMATIONS_OFFSET))(this, B46EDD121193FFAE, F283C7E903021598, E807FF8AB1C2411F, E60C781D5FF2FD9B, AE0510F63763E964, B453A1D9817F0C5A, F7F41FB4D3278D92, FE95119E515292C9, ED6FE99AA308A5E6, E1430123609FE3E9, A0D1E5504C4E04AD, B542F4724BB44532);
		}

		::System::Void ResetToInitialState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMATION_TOOL_JELLYANIMATION_RESETTOINITIALSTATE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMATION_TOOL_JELLYANIMATION_START_OFFSET))(this);
		}

		::System::Void PlayAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMATION_TOOL_JELLYANIMATION_PLAYANIMATION_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMATION_TOOL_JELLYANIMATION_ONDISABLE_OFFSET))(this);
		}
	};
}
