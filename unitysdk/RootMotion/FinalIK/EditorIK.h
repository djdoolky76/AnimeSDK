#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace RootMotion::FinalIK { class EditorIKPose; }
namespace RootMotion::FinalIK { class IK; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Transform; }

#define ROOTMOTION_FINALIK_EDITORIK_GET_IK_OFFSET UNITYSDK_OFFSET(0x215D0DE0)
#define ROOTMOTION_FINALIK_EDITORIK_INITIATE_OFFSET UNITYSDK_OFFSET(0x215D1810)
#define ROOTMOTION_FINALIK_EDITORIK_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x215D13D0)
#define ROOTMOTION_FINALIK_EDITORIK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x215D1150)
#define ROOTMOTION_FINALIK_EDITORIK_ONENABLE_OFFSET UNITYSDK_OFFSET(0x215D0E00)
#define ROOTMOTION_FINALIK_EDITORIK_SET_IK_OFFSET UNITYSDK_OFFSET(0x215D0DF0)
#define ROOTMOTION_FINALIK_EDITORIK_STOREDEFAULTPOSE_OFFSET UNITYSDK_OFFSET(0x215D1730)
#define ROOTMOTION_FINALIK_EDITORIK_UPDATE_OFFSET UNITYSDK_OFFSET(0x215D1CD0)
#define ROOTMOTION_FINALIK_EDITORIK__CTOR_OFFSET UNITYSDK_OFFSET(0x215D2150)

namespace RootMotion::FinalIK
{
	inline static constexpr unsigned int EditorIK_TypeDefinitionIndex = 37918;

	class EditorIK : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Animator* animator; // 0x18
		::RootMotion::FinalIK::EditorIKPose* defaultPose; // 0x20
		::Il2CppArray<::UnityEngine::Transform*>* bones; // 0x28
		::RootMotion::FinalIK::IK* _ik_k__BackingField; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ROOTMOTION_FINALIK_EDITORIK__CTOR_OFFSET))(this);
		}

		::RootMotion::FinalIK::IK* get_ik()
		{
			return ((::RootMotion::FinalIK::IK*(*)(::PVOID))((::PBYTE)hIl2Cpp + ROOTMOTION_FINALIK_EDITORIK_GET_IK_OFFSET))(this);
		}

		::System::Void set_ik(::RootMotion::FinalIK::IK* value)
		{
			return ((::System::Void(*)(::PVOID, ::RootMotion::FinalIK::IK*))((::PBYTE)hIl2Cpp + ROOTMOTION_FINALIK_EDITORIK_SET_IK_OFFSET))(this, value);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ROOTMOTION_FINALIK_EDITORIK_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ROOTMOTION_FINALIK_EDITORIK_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ROOTMOTION_FINALIK_EDITORIK_ONDESTROY_OFFSET))(this);
		}

		::System::Void StoreDefaultPose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ROOTMOTION_FINALIK_EDITORIK_STOREDEFAULTPOSE_OFFSET))(this);
		}

		::System::Boolean Initiate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ROOTMOTION_FINALIK_EDITORIK_INITIATE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ROOTMOTION_FINALIK_EDITORIK_UPDATE_OFFSET))(this);
		}
	};
}
