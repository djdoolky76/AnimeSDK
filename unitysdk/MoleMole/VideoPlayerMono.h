#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Video/VideoRenderMode.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace MoleMole { class IVideoPlayer; }
namespace System { class String; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Texture; }

#define MOLEMOLE_VIDEOPLAYERMONO_GET_PLAYERISLOOPING_OFFSET UNITYSDK_OFFSET(0x13E58B90)
#define MOLEMOLE_VIDEOPLAYERMONO_GET_PLAYERISLOOP_OFFSET UNITYSDK_OFFSET(0x13E58E30)
#define MOLEMOLE_VIDEOPLAYERMONO_GET_PLAYERISPAUSED_OFFSET UNITYSDK_OFFSET(0x13E58CB0)
#define MOLEMOLE_VIDEOPLAYERMONO_GET_PLAYERISPLAYING_OFFSET UNITYSDK_OFFSET(0x13E58BF0)
#define MOLEMOLE_VIDEOPLAYERMONO_GET_PLAYERISPREPARED_OFFSET UNITYSDK_OFFSET(0x13E58C50)
#define MOLEMOLE_VIDEOPLAYERMONO_GET_PLAYERPLAYONAWAKE_OFFSET UNITYSDK_OFFSET(0x13E58F50)
#define MOLEMOLE_VIDEOPLAYERMONO_GET_PLAYERRENDERMODE_OFFSET UNITYSDK_OFFSET(0x13E58E90)
#define MOLEMOLE_VIDEOPLAYERMONO_GET_PLAYERTARGETMATERIALPROPERTY_OFFSET UNITYSDK_OFFSET(0x13E58DD0)
#define MOLEMOLE_VIDEOPLAYERMONO_GET_PLAYERTARGETMATERIALRENDERER_OFFSET UNITYSDK_OFFSET(0x13E58EF0)
#define MOLEMOLE_VIDEOPLAYERMONO_GET_PLAYERTARGETTEXTURE_OFFSET UNITYSDK_OFFSET(0x13E58D10)
#define MOLEMOLE_VIDEOPLAYERMONO_GET_PLAYERTEXTURE_OFFSET UNITYSDK_OFFSET(0x13E58D70)
#define MOLEMOLE_VIDEOPLAYERMONO_GET_PLAYERURL_OFFSET UNITYSDK_OFFSET(0x13E58B30)
#define MOLEMOLE_VIDEOPLAYERMONO_GET_VIDEOPLAYER_OFFSET UNITYSDK_OFFSET(0x13E58FB0)
#define MOLEMOLE_VIDEOPLAYERMONO_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0x13E58FD0)
#define MOLEMOLE_VIDEOPLAYERMONO_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x13E59320)
#define MOLEMOLE_VIDEOPLAYERMONO_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13E59380)
#define MOLEMOLE_VIDEOPLAYERMONO_PCGIMNCDCPA_OFFSET UNITYSDK_OFFSET(0x13E590F0)
#define MOLEMOLE_VIDEOPLAYERMONO_PREPARE_OFFSET UNITYSDK_OFFSET(0x13E593E0)
#define MOLEMOLE_VIDEOPLAYERMONO_SET_VIDEOPLAYER_OFFSET UNITYSDK_OFFSET(0x13E58FC0)
#define MOLEMOLE_VIDEOPLAYERMONO__CTOR_OFFSET UNITYSDK_OFFSET(0x13E59530)

namespace MoleMole
{
	inline static constexpr unsigned int VideoPlayerMono_TypeDefinitionIndex = 79985;

	class VideoPlayerMono : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean playOnAwake; // 0x18
		::System::Boolean isLoop; // 0x19
		::System::Byte _padding0[0x6];
		::UnityEngine::RenderTexture* targetTexture; // 0x20
		::UnityEngine::Renderer* targetMaterialRenderer; // 0x28
		::System::String* targetMaterialProperty; // 0x30
		::UnityEngine::Video::VideoRenderMode renderMode; // 0x38
		::System::Byte _padding1[0x4];
		::MoleMole::IVideoPlayer* _PMLILEDPGCC_k__BackingField; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VIDEOPLAYERMONO__CTOR_OFFSET))(this);
		}

		::System::String* get_PlayerUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VIDEOPLAYERMONO_GET_PLAYERURL_OFFSET))(this);
		}

		::System::Boolean get_PlayerIsLooping()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VIDEOPLAYERMONO_GET_PLAYERISLOOPING_OFFSET))(this);
		}

		::System::Boolean get_PlayerIsPlaying()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VIDEOPLAYERMONO_GET_PLAYERISPLAYING_OFFSET))(this);
		}

		::System::Boolean get_PlayerIsPrepared()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VIDEOPLAYERMONO_GET_PLAYERISPREPARED_OFFSET))(this);
		}

		::System::Boolean get_PlayerIsPaused()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VIDEOPLAYERMONO_GET_PLAYERISPAUSED_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_PlayerTargetTexture()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VIDEOPLAYERMONO_GET_PLAYERTARGETTEXTURE_OFFSET))(this);
		}

		::UnityEngine::Texture* get_PlayerTexture()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VIDEOPLAYERMONO_GET_PLAYERTEXTURE_OFFSET))(this);
		}

		::System::String* get_PlayerTargetMaterialProperty()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VIDEOPLAYERMONO_GET_PLAYERTARGETMATERIALPROPERTY_OFFSET))(this);
		}

		::System::Boolean get_PlayerIsLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VIDEOPLAYERMONO_GET_PLAYERISLOOP_OFFSET))(this);
		}

		::UnityEngine::Video::VideoRenderMode get_PlayerRenderMode()
		{
			return ((::UnityEngine::Video::VideoRenderMode(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VIDEOPLAYERMONO_GET_PLAYERRENDERMODE_OFFSET))(this);
		}

		::UnityEngine::Renderer* get_PlayerTargetMaterialRenderer()
		{
			return ((::UnityEngine::Renderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VIDEOPLAYERMONO_GET_PLAYERTARGETMATERIALRENDERER_OFFSET))(this);
		}

		::System::Boolean get_PlayerPlayOnAwake()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VIDEOPLAYERMONO_GET_PLAYERPLAYONAWAKE_OFFSET))(this);
		}

		::MoleMole::IVideoPlayer* get_VideoPlayer()
		{
			return ((::MoleMole::IVideoPlayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VIDEOPLAYERMONO_GET_VIDEOPLAYER_OFFSET))(this);
		}

		::System::Void set_VideoPlayer(::MoleMole::IVideoPlayer* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + MOLEMOLE_VIDEOPLAYERMONO_SET_VIDEOPLAYER_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void InitComponent(::MoleMole::IVideoPlayer* OIMIDHEKBDH)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + MOLEMOLE_VIDEOPLAYERMONO_INITCOMPONENT_OFFSET))(this, OIMIDHEKBDH);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VIDEOPLAYERMONO_LATEUPDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VIDEOPLAYERMONO_ONDESTROY_OFFSET))(this);
		}

		::System::Void Prepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VIDEOPLAYERMONO_PREPARE_OFFSET))(this);
		}

		::System::Void PCGIMNCDCPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VIDEOPLAYERMONO_PCGIMNCDCPA_OFFSET))(this);
		}
	};
}
