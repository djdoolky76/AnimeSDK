#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CriVipMovieMaterial_RenderMode.h"
#include "unitysdk/CriVip/NativePlayer_Status.h"
#include "unitysdk/CriWare/CriMonoBehaviour.h"

class CriVipMoviePlayerHolder;
namespace CriVip { class NativePlayer; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Material; }

#define CRIVIPMOVIEMATERIAL_AWAKE_OFFSET UNITYSDK_OFFSET(0x83AF670)
#define CRIVIPMOVIEMATERIAL_CREATEMATERIAL_OFFSET UNITYSDK_OFFSET(0x83AEC40)
#define CRIVIPMOVIEMATERIAL_CRIINTERNALLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x83AF500)
#define CRIVIPMOVIEMATERIAL_CRIINTERNALUPDATE_OFFSET UNITYSDK_OFFSET(0x83940D0)
#define CRIVIPMOVIEMATERIAL_GET_HAVERENDEREROWNER_OFFSET UNITYSDK_OFFSET(0x83AF8C0)
#define CRIVIPMOVIEMATERIAL_GET_ISMATERIALAVAILABLE_OFFSET UNITYSDK_OFFSET(0x83AEFF0)
#define CRIVIPMOVIEMATERIAL_GET_ISPLAYEND_OFFSET UNITYSDK_OFFSET(0x83AF530)
#define CRIVIPMOVIEMATERIAL_GET_LOOP_OFFSET UNITYSDK_OFFSET(0x83AF0C0)
#define CRIVIPMOVIEMATERIAL_GET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x83AF060)
#define CRIVIPMOVIEMATERIAL_GET_MOVIEURL_OFFSET UNITYSDK_OFFSET(0x83AE880)
#define CRIVIPMOVIEMATERIAL_GET_PLAYERSTATUS_OFFSET UNITYSDK_OFFSET(0x83AF090)
#define CRIVIPMOVIEMATERIAL_GET_PLAYER_OFFSET UNITYSDK_OFFSET(0x83AE860)
#define CRIVIPMOVIEMATERIAL_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0x83AEFE0)
#define CRIVIPMOVIEMATERIAL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x8393F90)
#define CRIVIPMOVIEMATERIAL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x83AE890)
#define CRIVIPMOVIEMATERIAL_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0x83AF370)
#define CRIVIPMOVIEMATERIAL_ONENABLE_OFFSET UNITYSDK_OFFSET(0x83AF4B0)
#define CRIVIPMOVIEMATERIAL_ONMATERIALAVAILABLECHANGED_OFFSET UNITYSDK_OFFSET(0x83AF8B0)
#define CRIVIPMOVIEMATERIAL_ONMATERIALUPDATED_OFFSET UNITYSDK_OFFSET(0x83AE870)
#define CRIVIPMOVIEMATERIAL_ONWILLRENDEROBJECT_OFFSET UNITYSDK_OFFSET(0x83AF5B0)
#define CRIVIPMOVIEMATERIAL_PAUSE_OFFSET UNITYSDK_OFFSET(0x83AF7A0)
#define CRIVIPMOVIEMATERIAL_PLAYERFINALIZE_OFFSET UNITYSDK_OFFSET(0x83AF0D0)
#define CRIVIPMOVIEMATERIAL_PLAYERINITIALIZE_OFFSET UNITYSDK_OFFSET(0x83AF680)
#define CRIVIPMOVIEMATERIAL_PLAYERSETUP_OFFSET UNITYSDK_OFFSET(0x83AE8C0)
#define CRIVIPMOVIEMATERIAL_PLAYERUPDATE_OFFSET UNITYSDK_OFFSET(0x83AEED0)
#define CRIVIPMOVIEMATERIAL_PLAY_OFFSET UNITYSDK_OFFSET(0x83AF5E0)
#define CRIVIPMOVIEMATERIAL_PROCESSAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0x83AECF0)
#define CRIVIPMOVIEMATERIAL_RENDERMOVIE_OFFSET UNITYSDK_OFFSET(0x83AF350)
#define CRIVIPMOVIEMATERIAL_REQUESTSTOP_OFFSET UNITYSDK_OFFSET(0x83AF8D0)
#define CRIVIPMOVIEMATERIAL_RESTARTPLAYERROUTINE_OFFSET UNITYSDK_OFFSET(0x83AF000)
#define CRIVIPMOVIEMATERIAL_SET_HAVERENDEREROWNER_OFFSET UNITYSDK_OFFSET(0x83AF080)
#define CRIVIPMOVIEMATERIAL_SET_ISMATERIALAVAILABLE_OFFSET UNITYSDK_OFFSET(0x83AF070)
#define CRIVIPMOVIEMATERIAL_SET_LOOP_OFFSET UNITYSDK_OFFSET(0x83AEF70)
#define CRIVIPMOVIEMATERIAL_SET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x83AF200)
#define CRIVIPMOVIEMATERIAL_SET_MOVIEURL_OFFSET UNITYSDK_OFFSET(0x83AF9C0)
#define CRIVIPMOVIEMATERIAL_SET_PLAYER_OFFSET UNITYSDK_OFFSET(0x83AF9B0)
#define CRIVIPMOVIEMATERIAL_START_OFFSET UNITYSDK_OFFSET(0x8393DB0)
#define CRIVIPMOVIEMATERIAL__CTOR_OFFSET UNITYSDK_OFFSET(0x8393E40)

inline static constexpr unsigned int CriVipMovieMaterial_TypeDefinitionIndex = 45971;

class CriVipMovieMaterial : public ::CriWare::CriMonoBehaviour
{
public:
	::System::Boolean playOnStart; // 0x30
	::System::Boolean _isMaterialAvailable_k__BackingField; // 0x31
	::System::Byte _padding0[0x6];
	::CriVip::NativePlayer* _player_k__BackingField; // 0x38
	::CriVipMovieMaterial_RenderMode renderMode; // 0x40
	::System::Byte _padding1[0x4];
	::CriVipMoviePlayerHolder* playerHolder; // 0x48
	::UnityEngine::Material* _material; // 0x50
	::System::String* _movieUrl; // 0x58
	::System::Boolean _loop; // 0x60
	::System::Boolean materialOwn; // 0x61
	::System::Boolean isMonoBehaviourStartCalled; // 0x62
	::System::Boolean wasPausedOnDisable; // 0x63
	::System::Boolean unpauseOnApplicationUnpause; // 0x64
	::System::Boolean _HaveRendererOwner_k__BackingField; // 0x65

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL__CTOR_OFFSET))(this);
	}

	::CriVip::NativePlayer* get_player()
	{
		return ((::CriVip::NativePlayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_GET_PLAYER_OFFSET))(this);
	}

	::System::Void OnMaterialUpdated()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_ONMATERIALUPDATED_OFFSET))(this);
	}

	::System::String* get_movieUrl()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_GET_MOVIEURL_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_ONDISABLE_OFFSET))(this);
	}

	::System::Void PlayerSetup()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_PLAYERSETUP_OFFSET))(this);
	}

	::System::Void ProcessApplicationPause(::System::Boolean A9328BFE4F059FE0)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_PROCESSAPPLICATIONPAUSE_OFFSET))(this, A9328BFE4F059FE0);
	}

	::System::Void PlayerUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_PLAYERUPDATE_OFFSET))(this);
	}

	::System::Void set_loop(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_SET_LOOP_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void OnApplicationPause(::System::Boolean A9328BFE4F059FE0)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_ONAPPLICATIONPAUSE_OFFSET))(this, A9328BFE4F059FE0);
	}

	::System::Boolean get_isMaterialAvailable()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_GET_ISMATERIALAVAILABLE_OFFSET))(this);
	}

	::System::Collections::IEnumerator* RestartPlayerRoutine()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_RESTARTPLAYERROUTINE_OFFSET))(this);
	}

	::UnityEngine::Material* get_material()
	{
		return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_GET_MATERIAL_OFFSET))(this);
	}

	::System::Void set_isMaterialAvailable(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_SET_ISMATERIALAVAILABLE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_HaveRendererOwner(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_SET_HAVERENDEREROWNER_OFFSET))(this, E195662459BB85EA);
	}

	::CriVip::NativePlayer_Status get_PlayerStatus()
	{
		return ((::CriVip::NativePlayer_Status(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_GET_PLAYERSTATUS_OFFSET))(this);
	}

	::System::Boolean get_loop()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_GET_LOOP_OFFSET))(this);
	}

	::System::Void PlayerFinalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_PLAYERFINALIZE_OFFSET))(this);
	}

	::System::Void set_material(::UnityEngine::Material* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_SET_MATERIAL_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void RenderMovie()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_RENDERMOVIE_OFFSET))(this);
	}

	::System::Void OnDrawGizmos()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_ONDRAWGIZMOS_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_ONENABLE_OFFSET))(this);
	}

	::System::Void CriInternalLateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_CRIINTERNALLATEUPDATE_OFFSET))(this);
	}

	::System::Boolean get_IsPlayEnd()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_GET_ISPLAYEND_OFFSET))(this);
	}

	::System::Void OnWillRenderObject()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_ONWILLRENDEROBJECT_OFFSET))(this);
	}

	::System::Void Play()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_PLAY_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_AWAKE_OFFSET))(this);
	}

	::System::Void CriInternalUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_CRIINTERNALUPDATE_OFFSET))(this);
	}

	::System::Void Pause(::System::Boolean F2089FC6868DF0CE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_PAUSE_OFFSET))(this, F2089FC6868DF0CE);
	}

	::System::Void OnMaterialAvailableChanged()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_ONMATERIALAVAILABLECHANGED_OFFSET))(this);
	}

	::System::Boolean get_HaveRendererOwner()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_GET_HAVERENDEREROWNER_OFFSET))(this);
	}

	::System::Void CreateMaterial()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_CREATEMATERIAL_OFFSET))(this);
	}

	::System::Void RequestStop()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_REQUESTSTOP_OFFSET))(this);
	}

	::System::Void set_player(::CriVip::NativePlayer* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::CriVip::NativePlayer*))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_SET_PLAYER_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void PlayerInitialize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_PLAYERINITIALIZE_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_ONDESTROY_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_START_OFFSET))(this);
	}

	::System::Void set_movieUrl(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CRIVIPMOVIEMATERIAL_SET_MOVIEURL_OFFSET))(this, E195662459BB85EA);
	}
};
