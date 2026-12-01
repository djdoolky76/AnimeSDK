#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHOPFJABFLL.h"
#include "unitysdk/MoleMole/ChatPopShow_ChatCameraType.h"
#include "unitysdk/MoleMole/DisplayMessageBase.h"
#include "unitysdk/Foundation/Unreal/FTransform3D.h"

class DFDHDLLMEMC;
class JNHFGIDNFBO;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CHATPOPSHOW_GENERATECHATFLAG_OFFSET UNITYSDK_OFFSET(0x1086AF70)
#define MOLEMOLE_CHATPOPSHOW_GETCHATCAMERATYPE_OFFSET UNITYSDK_OFFSET(0x108696E0)
#define MOLEMOLE_CHATPOPSHOW_GETCHATENTITIES_OFFSET UNITYSDK_OFFSET(0x1086A2F0)
#define MOLEMOLE_CHATPOPSHOW_GETENTITY_OFFSET UNITYSDK_OFFSET(0x1086A1D0)
#define MOLEMOLE_CHATPOPSHOW_GETTAGMAP_OFFSET UNITYSDK_OFFSET(0x10869BD0)
#define MOLEMOLE_CHATPOPSHOW_GET_ISTRIGGERINLOADING_OFFSET UNITYSDK_OFFSET(0x108696D0)
#define MOLEMOLE_CHATPOPSHOW_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x1086AFF0)
#define MOLEMOLE_CHATPOPSHOW_ONPLAYCHAT_OFFSET UNITYSDK_OFFSET(0x1086B500)
#define MOLEMOLE_CHATPOPSHOW_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x1086B120)
#define MOLEMOLE_CHATPOPSHOW_PLAYCHATWITHFIXEDCAMERA_OFFSET UNITYSDK_OFFSET(0x1086A970)
#define MOLEMOLE_CHATPOPSHOW_PLAYCHATWITHMULTIPLECAMERA_OFFSET UNITYSDK_OFFSET(0x1086A770)
#define MOLEMOLE_CHATPOPSHOW_PLAYCHATWITHSOLOCAMERA_OFFSET UNITYSDK_OFFSET(0x10869780)
#define MOLEMOLE_CHATPOPSHOW_PLAYCHAT_OFFSET UNITYSDK_OFFSET(0x1086B240)
#define MOLEMOLE_CHATPOPSHOW__CTOR_OFFSET UNITYSDK_OFFSET(0x1086B000)
#define MOLEMOLE_CHATPOPSHOW__PLAYCHATWITHFIXEDCAMERA_B__15_0_OFFSET UNITYSDK_OFFSET(0x1086B710)
#define MOLEMOLE_CHATPOPSHOW__PLAYCHATWITHFIXEDCAMERA_G__GETTRANSFORM_15_1_OFFSET UNITYSDK_OFFSET(0x1086ADB0)
#define MOLEMOLE_CHATPOPSHOW__PLAYCHATWITHMULTIPLECAMERA_B__14_0_OFFSET UNITYSDK_OFFSET(0x1086B6B0)
#define MOLEMOLE_CHATPOPSHOW__PLAYCHATWITHSOLOCAMERA_B__10_0_OFFSET UNITYSDK_OFFSET(0x1086B650)
#define MOLEMOLE_CHATPOPSHOW__PLAYCHAT_B__21_0_OFFSET UNITYSDK_OFFSET(0x1086B770)

namespace MoleMole
{
	inline static constexpr unsigned int ChatPopShow_TypeDefinitionIndex = 58372;

	class ChatPopShow : public ::MoleMole::DisplayMessageBase
	{
	public:
		::JNHFGIDNFBO* _actionActionParams; // 0x28
		::System::Action_1<::DFDHDLLMEMC*>* _finishCallback; // 0x30
		::System::Int32 _targetUid; // 0x38
		::System::Int32 _interactId; // 0x3C
		::System::Int32 _endTransitionId; // 0x40
		::System::UInt32 _chatUid; // 0x44

		::System::Void _ctor(::JNHFGIDNFBO* data, ::System::UInt32 chatUID, ::System::Int32 interactId, ::System::Int32 targetUID, ::System::Int32 endTransitionId, ::System::Action_1<::DFDHDLLMEMC*>* finishCallback)
		{
			return ((::System::Void(*)(::PVOID, ::JNHFGIDNFBO*, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Action_1<::DFDHDLLMEMC*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CHATPOPSHOW__CTOR_OFFSET))(this, data, chatUID, interactId, targetUID, endTransitionId, finishCallback);
		}

		::System::Boolean get_IsTriggerInLoading()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHATPOPSHOW_GET_ISTRIGGERINLOADING_OFFSET))(this);
		}

		static ::MoleMole::ChatPopShow_ChatCameraType GetChatCameraType(::JNHFGIDNFBO* config)
		{
			return ((::MoleMole::ChatPopShow_ChatCameraType(*)(::JNHFGIDNFBO*))((::PBYTE)hIl2Cpp + MOLEMOLE_CHATPOPSHOW_GETCHATCAMERATYPE_OFFSET))(config);
		}

		::System::Void PlayChatWithSoloCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHATPOPSHOW_PLAYCHATWITHSOLOCAMERA_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* GetTagMap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHATPOPSHOW_GETTAGMAP_OFFSET))(this);
		}

		::System::Boolean GetEntity(::System::Int32 tagId, ::MoleMole::Battle::Entity*& entity)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MoleMole::Battle::Entity*&))((::PBYTE)hIl2Cpp + MOLEMOLE_CHATPOPSHOW_GETENTITY_OFFSET))(this, tagId, entity);
		}

		::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* GetChatEntities()
		{
			return ((::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHATPOPSHOW_GETCHATENTITIES_OFFSET))(this);
		}

		::System::Void PlayChatWithMultipleCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHATPOPSHOW_PLAYCHATWITHMULTIPLECAMERA_OFFSET))(this);
		}

		::System::Void PlayChatWithFixedCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHATPOPSHOW_PLAYCHATWITHFIXEDCAMERA_OFFSET))(this);
		}

		::CHOPFJABFLL GenerateChatFlag()
		{
			return ((::CHOPFJABFLL(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHATPOPSHOW_GENERATECHATFLAG_OFFSET))(this);
		}

		::System::Int32 get_Priority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHATPOPSHOW_GET_PRIORITY_OFFSET))(this);
		}

		::System::Void OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHATPOPSHOW_ONPROCESS_OFFSET))(this);
		}

		::System::Void PlayChat()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHATPOPSHOW_PLAYCHAT_OFFSET))(this);
		}

		::System::Void OnPlayChat()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHATPOPSHOW_ONPLAYCHAT_OFFSET))(this);
		}

		::System::Void _PlayChatWithSoloCamera_b__10_0(::DFDHDLLMEMC* chatSyncData)
		{
			return ((::System::Void(*)(::PVOID, ::DFDHDLLMEMC*))((::PBYTE)hIl2Cpp + MOLEMOLE_CHATPOPSHOW__PLAYCHATWITHSOLOCAMERA_B__10_0_OFFSET))(this, chatSyncData);
		}

		::System::Void _PlayChatWithMultipleCamera_b__14_0(::DFDHDLLMEMC* chatSyncData)
		{
			return ((::System::Void(*)(::PVOID, ::DFDHDLLMEMC*))((::PBYTE)hIl2Cpp + MOLEMOLE_CHATPOPSHOW__PLAYCHATWITHMULTIPLECAMERA_B__14_0_OFFSET))(this, chatSyncData);
		}

		::System::Void _PlayChatWithFixedCamera_b__15_0(::DFDHDLLMEMC* chatSyncData)
		{
			return ((::System::Void(*)(::PVOID, ::DFDHDLLMEMC*))((::PBYTE)hIl2Cpp + MOLEMOLE_CHATPOPSHOW__PLAYCHATWITHFIXEDCAMERA_B__15_0_OFFSET))(this, chatSyncData);
		}

		static ::Foundation::Unreal::FTransform3D _PlayChatWithFixedCamera_g__GetTransform_15_1(::System::String* transformId, ::Nap::NapECS::EcsWorld* world)
		{
			return ((::Foundation::Unreal::FTransform3D(*)(::System::String*, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MOLEMOLE_CHATPOPSHOW__PLAYCHATWITHFIXEDCAMERA_G__GETTRANSFORM_15_1_OFFSET))(transformId, world);
		}

		::System::Void _PlayChat_b__21_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHATPOPSHOW__PLAYCHAT_B__21_0_OFFSET))(this);
		}
	};
}
