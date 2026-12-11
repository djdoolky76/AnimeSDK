#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace miHoYo::HYG::Audio::Config { class StateStruct; }

#define MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_ABS_OFFSET UNITYSDK_OFFSET(0xA1110A0)
#define MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_AWAKE_OFFSET UNITYSDK_OFFSET(0xA111FA0)
#define MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_ISLOCALPLAYERREADY_OFFSET UNITYSDK_OFFSET(0xA112BF0)
#define MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_ISOVERLAPPINGPLAYER_OFFSET UNITYSDK_OFFSET(0xA111510)
#define MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_ISPLAYERCOLLIDER_OFFSET UNITYSDK_OFFSET(0xA111190)
#define MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA1129F0)
#define MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA112A90)
#define MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA1127F0)
#define MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_ONSCENEBGMREFRESHED_OFFSET UNITYSDK_OFFSET(0xA112590)
#define MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xA111EE0)
#define MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0xA112340)
#define MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_RESUMEBGM_OFFSET UNITYSDK_OFFSET(0xA112400)
#define MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_RETRYAPPLYIFINSIDECO_OFFSET UNITYSDK_OFFSET(0xA112650)
#define MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_SETBGM_OFFSET UNITYSDK_OFFSET(0xA110F00)
#define MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_TRYAPPLYIFALREADYINSIDE_OFFSET UNITYSDK_OFFSET(0xA112730)
#define MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0xA1121E0)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int MonoBGMCollider_TypeDefinitionIndex = 23885;

	class MonoBGMCollider : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::miHoYo::HYG::Audio::BGMLayer Layer = 0x0; // 0x0
		::UnityEngine::Collider* triggerCollider; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::Config::StateStruct*>* StateLst; // 0x28
		::System::Collections::Generic::List_1<::System::Object*>* _stateInfos; // 0x30
		::Il2CppArray<::UnityEngine::Collider*>* _overlapBuf; // 0x38
		::System::UInt32 _bgmSetHandle; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER__CTOR_OFFSET))(this);
		}

		::System::Void SetBGM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_SETBGM_OFFSET))(this);
		}

		static ::UnityEngine::Vector3 Abs(::UnityEngine::Vector3 EA22924C70403BEB)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_ABS_OFFSET))(EA22924C70403BEB);
		}

		static ::System::Boolean IsPlayerCollider(::UnityEngine::Collider* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_ISPLAYERCOLLIDER_OFFSET))(EA7DFFDE8620248D);
		}

		::System::Boolean IsOverlappingPlayer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_ISOVERLAPPINGPLAYER_OFFSET))(this);
		}

		::System::Void OnTriggerEnter(::UnityEngine::Collider* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_ONTRIGGERENTER_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_AWAKE_OFFSET))(this);
		}

		::System::Void OnTriggerExit(::UnityEngine::Collider* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_ONTRIGGEREXIT_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnSceneBGMRefreshed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_ONSCENEBGMREFRESHED_OFFSET))(this);
		}

		::System::Boolean TryApplyIfAlreadyInside()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_TRYAPPLYIFALREADYINSIDE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_ONENABLE_OFFSET))(this);
		}

		::System::Collections::IEnumerator* RetryApplyIfInsideCo()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_RETRYAPPLYIFINSIDECO_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_ONDISABLE_OFFSET))(this);
		}

		static ::System::Boolean IsLocalPlayerReady()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_ISLOCALPLAYERREADY_OFFSET))();
		}

		::System::Void ResumeBGM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOBGMCOLLIDER_RESUMEBGM_OFFSET))(this);
		}
	};
}
