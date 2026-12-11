#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }
namespace XLua { class LuaFunction; }

#define GAMEMODULES_COMPANIONSTAR_COMPANIONSTARCTRL_ANIMATIONENDTRIGGER_OFFSET UNITYSDK_OFFSET(0xC831390)
#define GAMEMODULES_COMPANIONSTAR_COMPANIONSTARCTRL_AWAKE_OFFSET UNITYSDK_OFFSET(0xC8311F0)
#define GAMEMODULES_COMPANIONSTAR_COMPANIONSTARCTRL_GET_CAMERAENDPOS_OFFSET UNITYSDK_OFFSET(0xC831750)
#define GAMEMODULES_COMPANIONSTAR_COMPANIONSTARCTRL_GET_CAMERASTARTPOS_OFFSET UNITYSDK_OFFSET(0xC831550)
#define GAMEMODULES_COMPANIONSTAR_COMPANIONSTARCTRL_GET_LOOKENDPOS_OFFSET UNITYSDK_OFFSET(0xC832260)
#define GAMEMODULES_COMPANIONSTAR_COMPANIONSTARCTRL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC831CC0)
#define GAMEMODULES_COMPANIONSTAR_COMPANIONSTARCTRL_PLAYANIMATION_OFFSET UNITYSDK_OFFSET(0xC831DD0)
#define GAMEMODULES_COMPANIONSTAR_COMPANIONSTARCTRL_TRYADDANIMATIONENDEVENT_OFFSET UNITYSDK_OFFSET(0xC831950)
#define GAMEMODULES_COMPANIONSTAR_COMPANIONSTARCTRL__CTOR_OFFSET UNITYSDK_OFFSET(0xC831300)

namespace GameModules::CompanionStar
{
	inline static constexpr unsigned int CompanionStarCtrl_TypeDefinitionIndex = 14479;

	class CompanionStarCtrl : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* starRiverRoot; // 0x20
		::UnityEngine::Transform* cameraTarget; // 0x28
		::UnityEngine::Transform* cameraLook; // 0x30
		::UnityEngine::Transform* friendCameraTarget; // 0x38
		::UnityEngine::Transform* friendCameraLook; // 0x40
		::UnityEngine::Transform* cameraTempTarget; // 0x48
		::UnityEngine::Transform* cameraTempLook; // 0x50
		::UnityEngine::Transform* cameraPlayerTarget; // 0x58
		::UnityEngine::Transform* cameraPlayerLook; // 0x60
		::UnityEngine::Transform* cameraChatTarget; // 0x68
		::UnityEngine::Transform* cameraChatLook; // 0x70
		::UnityEngine::Transform* cameraMomentariumTarget; // 0x78
		::UnityEngine::Transform* cameraMomentariumLook; // 0x80
		::UnityEngine::Vector3 _cameraStartPos; // 0x88
		::UnityEngine::Vector3 _cameraEndPos; // 0x94
		::UnityEngine::Vector3 _lookEndPos; // 0xA0
		::System::Single companionStarCameraAngle; // 0xAC
		::System::Single friendStarCameraAngle; // 0xB0
		::System::Single starMapCameraHeight; // 0xB4
		::System::Single starRiverDistance; // 0xB8
		::System::Single cameraZoomInDistance; // 0xBC
		::System::Single starMapFriendCameraHeight; // 0xC0
		::System::Single friendStarRiverDistance; // 0xC4
		::System::Single friendCameraZoomInDistance; // 0xC8
		::System::Byte _padding0[0x4];
		::UnityEngine::Animation* _animation; // 0xD0
		::System::Collections::Generic::Dictionary_2<::System::String*, ::XLua::LuaFunction*>* _animationCallbacks; // 0xD8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_COMPANIONSTARCTRL__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_COMPANIONSTARCTRL_AWAKE_OFFSET))(this);
		}

		::System::Void AnimationEndTrigger(::System::String* E42EBEB725F0143B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_COMPANIONSTARCTRL_ANIMATIONENDTRIGGER_OFFSET))(this, E42EBEB725F0143B);
		}

		::UnityEngine::Vector3 get_cameraStartPos()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_COMPANIONSTARCTRL_GET_CAMERASTARTPOS_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_cameraEndPos()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_COMPANIONSTARCTRL_GET_CAMERAENDPOS_OFFSET))(this);
		}

		::System::Void TryAddAnimationEndEvent(::System::String* F76087EBB39C3C8F, ::System::String* E42EBEB725F0143B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_COMPANIONSTARCTRL_TRYADDANIMATIONENDEVENT_OFFSET))(this, F76087EBB39C3C8F, E42EBEB725F0143B);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_COMPANIONSTARCTRL_ONDESTROY_OFFSET))(this);
		}

		::System::Void PlayAnimation(::System::String* F76087EBB39C3C8F, ::XLua::LuaFunction* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::XLua::LuaFunction*))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_COMPANIONSTARCTRL_PLAYANIMATION_OFFSET))(this, F76087EBB39C3C8F, B3D271288425E9AB);
		}

		::UnityEngine::Vector3 get_lookEndPos()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_COMPANIONSTARCTRL_GET_LOOKENDPOS_OFFSET))(this);
		}
	};
}
