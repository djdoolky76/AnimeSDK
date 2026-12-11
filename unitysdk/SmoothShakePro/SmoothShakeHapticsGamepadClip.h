#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/ShakeClipBase.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/ExposedReference_1.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace SmoothShakePro { class MultiFloatShaker; }
namespace SmoothShakePro { class Shaker; }
namespace SmoothShakePro { class SmoothShakeHapticsGamepadPreset; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPADCLIP_APPLYPRESETSETTINGS_OFFSET UNITYSDK_OFFSET(0xD8D92A0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPADCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xD8D8F40)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPADCLIP_GETMULTISHAKERS_OFFSET UNITYSDK_OFFSET(0xD8D8E50)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPADCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xD8D9290)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPADCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xD8D9110)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakeHapticsGamepadClip_TypeDefinitionIndex = 60353;

	class SmoothShakeHapticsGamepadClip : public ::SmoothShakePro::ShakeClipBase
	{
	public:
		::UnityEngine::ExposedReference_1<::SmoothShakePro::SmoothShakeHapticsGamepadPreset*> preset; // 0x50
		::System::Byte _padding0[0x8];
		::SmoothShakePro::SmoothShakeHapticsGamepadPreset* _preset; // 0x60
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* lowFrequencyMotorShake; // 0x68
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* highFrequencyMotorShake; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPADCLIP__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*>* GetMultiShakers()
		{
			return ((::Il2CppArray<::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPADCLIP_GETMULTISHAKERS_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPADCLIP_CREATEPLAYABLE_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPADCLIP_GET_CLIPCAPS_OFFSET))(this);
		}

		::System::Void ApplyPresetSettings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPADCLIP_APPLYPRESETSETTINGS_OFFSET))(this);
		}
	};
}
