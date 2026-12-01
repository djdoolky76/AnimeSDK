#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class MonoFeaturePoint; }
namespace MoleMole { class MonoInteractionPoint; }
namespace MoleMole { class MonoItemState; }
namespace NPCCrowd { class NPCMonoDelegate; }
namespace NPCCrowd::Avatar { class NPCAvatarGOReferenceComponentInfo; }
namespace NPCCrowd::Avatar { class NPCAvatarGOReferenceShadowProxyComponentInfo; }
namespace NPCCrowd::Avatar { class NPCAvatarGOReferenceSimpleModelComponentInfo; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MdbComponent; }
namespace UnityEngine { class Rigidbody; }
namespace UnityEngine::AI { class NavMeshObstacle; }
namespace miHoYoEmotion { class ClipShapeManager; }
namespace miHoYoEmotion { class EmoSync; }
namespace miHoYoEmotion { class EyeKey; }

#define NPCCROWD_AVATAR_NPCAVATARGOREFERENCE_GET_GOPOS_OFFSET UNITYSDK_OFFSET(0x1181DBE0)
#define NPCCROWD_AVATAR_NPCAVATARGOREFERENCE_GET_GOROT_OFFSET UNITYSDK_OFFSET(0x1181DF80)
#define NPCCROWD_AVATAR_NPCAVATARGOREFERENCE_GET_GO_OFFSET UNITYSDK_OFFSET(0x1181DBC0)
#define NPCCROWD_AVATAR_NPCAVATARGOREFERENCE_SET_GOPOS_OFFSET UNITYSDK_OFFSET(0x1181DDD0)
#define NPCCROWD_AVATAR_NPCAVATARGOREFERENCE_SET_GOROT_OFFSET UNITYSDK_OFFSET(0x1181E150)
#define NPCCROWD_AVATAR_NPCAVATARGOREFERENCE_SET_GO_OFFSET UNITYSDK_OFFSET(0x1181DBD0)
#define NPCCROWD_AVATAR_NPCAVATARGOREFERENCE__CTOR_OFFSET UNITYSDK_OFFSET(0x1181E2F0)

namespace NPCCrowd::Avatar
{
	inline static constexpr unsigned int NPCAvatarGOReference_TypeDefinitionIndex = 47648;

	class NPCAvatarGOReference : public ::System::Object
	{
	public:
		::UnityEngine::MdbComponent* partMdbComponent; // 0x10
		::MoleMole::MonoItemState* monoItemStateComp; // 0x18
		::UnityEngine::GameObject* audioEmitter; // 0x20
		::UnityEngine::Collider* collider; // 0x28
		::miHoYoEmotion::EyeKey* eyeKey; // 0x30
		::MoleMole::MonoFeaturePoint* monoFeaturePointComp; // 0x38
		::System::Threading::CancellationTokenSource* partMdbLodTaskToken; // 0x40
		::miHoYoEmotion::ClipShapeManager* clipShapeManager; // 0x48
		::UnityEngine::AI::NavMeshObstacle* navObs; // 0x50
		::UnityEngine::Rigidbody* rigid; // 0x58
		::NPCCrowd::Avatar::NPCAvatarGOReferenceSimpleModelComponentInfo* simpleModelComponentInfo; // 0x60
		::UnityEngine::Animator* animator; // 0x68
		::MoleMole::MonoInteractionPoint* monoInteractionPointComp; // 0x70
		::UnityEngine::GameObject* _go; // 0x78
		::NPCCrowd::NPCMonoDelegate* monoDelegate; // 0x80
		::System::Collections::Generic::List_1<::NPCCrowd::Avatar::NPCAvatarGOReferenceComponentInfo*>* parts; // 0x88
		::NPCCrowd::Avatar::NPCAvatarGOReferenceShadowProxyComponentInfo* shadowProxyComponentInfo; // 0x90
		::miHoYoEmotion::EmoSync* emoSync; // 0x98
		::System::Single audioLastTriggerTime; // 0xA0
		::UnityEngine::Quaternion bornRot; // 0xA4
		::UnityEngine::Vector3 bornPosition; // 0xB4
		::System::Int32 shadowProxyMeshIndex; // 0xC0
		::System::Int32 id; // 0xC4
		::System::Boolean audioEnableTrigger; // 0xC8
		::System::Byte _padding0[0x3];
		::System::UInt32 audioLoopEventID; // 0xCC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARGOREFERENCE__CTOR_OFFSET))(this);
		}

		::UnityEngine::GameObject* get_go()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARGOREFERENCE_GET_GO_OFFSET))(this);
		}

		::System::Void set_go(::UnityEngine::GameObject* value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARGOREFERENCE_SET_GO_OFFSET))(this, value);
		}

		::UnityEngine::Vector3 get_goPos()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARGOREFERENCE_GET_GOPOS_OFFSET))(this);
		}

		::System::Void set_goPos(::UnityEngine::Vector3 value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARGOREFERENCE_SET_GOPOS_OFFSET))(this, value);
		}

		::UnityEngine::Quaternion get_goRot()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARGOREFERENCE_GET_GOROT_OFFSET))(this);
		}

		::System::Void set_goRot(::UnityEngine::Quaternion value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCAVATARGOREFERENCE_SET_GOROT_OFFSET))(this, value);
		}
	};
}
