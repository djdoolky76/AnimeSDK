#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Audio/UIAudioType.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::EventSystems { class BaseEventData; }
namespace UnityEngine::Events { class UnityEvent; }
namespace UnityEngine::Events { template <typename T> class UnityEvent_1; }
namespace UnityEngine::UI { class Slider; }
namespace miHoYo::HYG::Audio { class MonoUIAudio; }

#define MONOAUDIOBINDER_ADDBTNSFXLISTENER_1_OFFSET UNITYSDK_OFFSET(0xCCAA9F0)
#define MONOAUDIOBINDER_ADDBTNSFXLISTENER_OFFSET UNITYSDK_OFFSET(0xCCA90F0)
#define MONOAUDIOBINDER_ADDDROPDOWNSFXLISTENER_OFFSET UNITYSDK_OFFSET(0xCCAA2C0)
#define MONOAUDIOBINDER_ADDSLIDERSFXLISTENER_OFFSET UNITYSDK_OFFSET(0xCCA8F80)
#define MONOAUDIOBINDER_ADDTOGGLESFXLISTENER_OFFSET UNITYSDK_OFFSET(0xCCAA530)
#define MONOAUDIOBINDER_DELAYSETCANPLAYSFX_OFFSET UNITYSDK_OFFSET(0xCCA9930)
#define MONOAUDIOBINDER_GETGLOBALUIAUDIOEVENT_OFFSET UNITYSDK_OFFSET(0xCCAA8A0)
#define MONOAUDIOBINDER_GETUIOFFSETRTPC_OFFSET UNITYSDK_OFFSET(0xCCA92A0)
#define MONOAUDIOBINDER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCCAA680)
#define MONOAUDIOBINDER_PLAYSFX_OFFSET UNITYSDK_OFFSET(0xCCA99F0)
#define MONOAUDIOBINDER_START_OFFSET UNITYSDK_OFFSET(0xCCA9FE0)
#define MONOAUDIOBINDER_TRYGETAUDIOEVENT_OFFSET UNITYSDK_OFFSET(0xCCA9D60)
#define MONOAUDIOBINDER_UPDATEUIINFO_OFFSET UNITYSDK_OFFSET(0xCCA9620)
#define MONOAUDIOBINDER__CTOR_OFFSET UNITYSDK_OFFSET(0xCCA9870)

inline static constexpr unsigned int MonoAudioBinder_TypeDefinitionIndex = 15924;

class MonoAudioBinder : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::Audio::MonoUIAudio*>* _uiAudioMap; // 0x20
	::System::Boolean _bCanPlaySfx; // 0x28
	::System::Byte _padding0[0x7];
	::UnityEngine::RectTransform* rootCanvas; // 0x30
	::UnityEngine::Transform* audioUITrans; // 0x38
	::System::Int32 iterationLimts; // 0x40
	::System::Single canvasMinX; // 0x44
	::System::Single canvasMaxX; // 0x48
	::System::Single uiRTPCOffset; // 0x4C
	::System::Collections::Generic::Dictionary_2<::UnityEngine::GameObject*, ::System::Single>* _sliderValueDict; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOAUDIOBINDER__CTOR_OFFSET))(this);
	}

	::System::Void AddSliderSFXListener(::UnityEngine::UI::Slider* FD21269EB3D67572, ::UnityEngine::Events::UnityEvent_1<::System::Single>* B8C6B206094E72BB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Slider*, ::UnityEngine::Events::UnityEvent_1<::System::Single>*))((::PBYTE)hIl2Cpp + MONOAUDIOBINDER_ADDSLIDERSFXLISTENER_OFFSET))(this, FD21269EB3D67572, B8C6B206094E72BB);
	}

	::System::Void AddBtnSFXListener(::UnityEngine::GameObject* E6305A864FEE47A4, ::UnityEngine::Events::UnityEvent* B8C6B206094E72BB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Events::UnityEvent*))((::PBYTE)hIl2Cpp + MONOAUDIOBINDER_ADDBTNSFXLISTENER_OFFSET))(this, E6305A864FEE47A4, B8C6B206094E72BB);
	}

	::System::Single GetUIOffsetRTPC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOAUDIOBINDER_GETUIOFFSETRTPC_OFFSET))(this);
	}

	::System::Void UpdateUIInfo()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOAUDIOBINDER_UPDATEUIINFO_OFFSET))(this);
	}

	::System::Collections::IEnumerator* DelaySetCanPlaySfx()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOAUDIOBINDER_DELAYSETCANPLAYSFX_OFFSET))(this);
	}

	::System::Void PlaySFX(::UnityEngine::GameObject* E6305A864FEE47A4, ::miHoYo::HYG::Audio::UIAudioType F5C76786506F68F8)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::miHoYo::HYG::Audio::UIAudioType))((::PBYTE)hIl2Cpp + MONOAUDIOBINDER_PLAYSFX_OFFSET))(this, E6305A864FEE47A4, F5C76786506F68F8);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOAUDIOBINDER_START_OFFSET))(this);
	}

	::System::Void AddDropdownSFXListener(::UnityEngine::GameObject* E6305A864FEE47A4, ::UnityEngine::Events::UnityEvent_1<::System::Int32>* B8C6B206094E72BB, ::UnityEngine::Events::UnityEvent_1<::System::Boolean>* AE4F2B6BB9F6B076, ::UnityEngine::Events::UnityEvent* B6F5CBB47B6CEFF4)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Events::UnityEvent_1<::System::Int32>*, ::UnityEngine::Events::UnityEvent_1<::System::Boolean>*, ::UnityEngine::Events::UnityEvent*))((::PBYTE)hIl2Cpp + MONOAUDIOBINDER_ADDDROPDOWNSFXLISTENER_OFFSET))(this, E6305A864FEE47A4, B8C6B206094E72BB, AE4F2B6BB9F6B076, B6F5CBB47B6CEFF4);
	}

	::System::Void AddToggleSFXListener(::UnityEngine::GameObject* E6305A864FEE47A4, ::UnityEngine::Events::UnityEvent_1<::System::Boolean>* B8C6B206094E72BB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Events::UnityEvent_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MONOAUDIOBINDER_ADDTOGGLESFXLISTENER_OFFSET))(this, E6305A864FEE47A4, B8C6B206094E72BB);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOAUDIOBINDER_ONENABLE_OFFSET))(this);
	}

	::System::Boolean TryGetAudioEvent(::UnityEngine::GameObject* E6305A864FEE47A4, ::miHoYo::HYG::Audio::UIAudioType F5C76786506F68F8, ::System::UInt32& B57E986FA72EB91A)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*, ::miHoYo::HYG::Audio::UIAudioType, ::System::UInt32&))((::PBYTE)hIl2Cpp + MONOAUDIOBINDER_TRYGETAUDIOEVENT_OFFSET))(this, E6305A864FEE47A4, F5C76786506F68F8, B57E986FA72EB91A);
	}

	::System::UInt32 GetGlobalUIAudioEvent(::miHoYo::HYG::Audio::UIAudioType F5C76786506F68F8)
	{
		return ((::System::UInt32(*)(::PVOID, ::miHoYo::HYG::Audio::UIAudioType))((::PBYTE)hIl2Cpp + MONOAUDIOBINDER_GETGLOBALUIAUDIOEVENT_OFFSET))(this, F5C76786506F68F8);
	}

	::System::Void AddBtnSFXListener_1(::UnityEngine::GameObject* E6305A864FEE47A4, ::UnityEngine::Events::UnityEvent_1<::UnityEngine::EventSystems::BaseEventData*>* B8C6B206094E72BB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Events::UnityEvent_1<::UnityEngine::EventSystems::BaseEventData*>*))((::PBYTE)hIl2Cpp + MONOAUDIOBINDER_ADDBTNSFXLISTENER_1_OFFSET))(this, E6305A864FEE47A4, B8C6B206094E72BB);
	}
};
