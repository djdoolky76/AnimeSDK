#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/ShakeClipBase.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/ExposedReference_1.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace SmoothShakePro { class MultiFloatShaker; }
namespace SmoothShakePro { class MultiVectorShaker; }
namespace SmoothShakePro { class Shaker; }
namespace SmoothShakePro { class SmoothShakeCinemachinePreset; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINECLIP_APPLYPRESETSETTINGS_OFFSET UNITYSDK_OFFSET(0xD8C8450)
#define SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINECLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xD8C8060)
#define SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINECLIP_GETMULTISHAKERS_OFFSET UNITYSDK_OFFSET(0xD8C7F20)
#define SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINECLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xD8C86B0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINECLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xD8C8240)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakeCinemachineClip_TypeDefinitionIndex = 60296;

	class SmoothShakeCinemachineClip : public ::SmoothShakePro::ShakeClipBase
	{
	public:
		::UnityEngine::ExposedReference_1<::SmoothShakePro::SmoothShakeCinemachinePreset*> preset; // 0x50
		::System::Byte _padding0[0x8];
		::SmoothShakePro::SmoothShakeCinemachinePreset* _preset; // 0x60
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiVectorShaker*>* positionShake; // 0x68
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiVectorShaker*>* rotationShake; // 0x70
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* FOVShake; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINECLIP__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*>* GetMultiShakers()
		{
			return ((::Il2CppArray<::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINECLIP_GETMULTISHAKERS_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINECLIP_CREATEPLAYABLE_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
		}

		::System::Void ApplyPresetSettings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINECLIP_APPLYPRESETSETTINGS_OFFSET))(this);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINECLIP_GET_CLIPCAPS_OFFSET))(this);
		}
	};
}
