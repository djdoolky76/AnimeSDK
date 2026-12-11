#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace miHoYo::HYG::Cutscene { class WwiseAudioTrack; }

#define ECDE23E8DE86063D_B67F18B0623E369E_A09194E7DAECF6E9_OFFSET UNITYSDK_OFFSET(0xAA17FC0)
#define ECDE23E8DE86063D_B67F18B0623E369E_ECA3F4E274B85A7B_OFFSET UNITYSDK_OFFSET(0xAA18130)
#define ECDE23E8DE86063D_B67F18B0623E369E__CTOR_OFFSET UNITYSDK_OFFSET(0xAA18120)

namespace ECDE23E8DE86063D
{
	inline static constexpr unsigned int B67F18B0623E369E_TypeDefinitionIndex = 3755;

	class B67F18B0623E369E : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::miHoYo::HYG::Cutscene::WwiseAudioTrack* F486CDEED443B11F; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_B67F18B0623E369E__CTOR_OFFSET))(this);
		}

		::System::Void A09194E7DAECF6E9(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_B67F18B0623E369E_A09194E7DAECF6E9_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		::System::Void ECA3F4E274B85A7B(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ECDE23E8DE86063D_B67F18B0623E369E_ECA3F4E274B85A7B_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}
	};
}
