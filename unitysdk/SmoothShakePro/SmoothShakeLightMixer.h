#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/ShakeMixerBase.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace SmoothShakePro { class SmoothShakeLightBehaviour; }
namespace System { class Object; }

#define SMOOTHSHAKEPRO_SMOOTHSHAKELIGHTMIXER_GETMULTISHAKERSLENGTH_OFFSET UNITYSDK_OFFSET(0xD8CC420)
#define SMOOTHSHAKEPRO_SMOOTHSHAKELIGHTMIXER_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0xD8CC5C0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKELIGHTMIXER_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xD8CC430)
#define SMOOTHSHAKEPRO_SMOOTHSHAKELIGHTMIXER__CTOR_OFFSET UNITYSDK_OFFSET(0xD8CC410)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakeLightMixer_TypeDefinitionIndex = 60318;

	class SmoothShakeLightMixer : public ::SmoothShakePro::ShakeMixerBase
	{
	public:
		::Il2CppArray<::SmoothShakePro::SmoothShakeLightBehaviour*>* behaviours; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKELIGHTMIXER__CTOR_OFFSET))(this);
		}

		::System::Int32 GetMultiShakersLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKELIGHTMIXER_GETMULTISHAKERSLENGTH_OFFSET))(this);
		}

		::System::Void ProcessFrame(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067, ::System::Object* E35BCA7FE5EC905C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKELIGHTMIXER_PROCESSFRAME_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067, E35BCA7FE5EC905C);
		}

		::System::Void OnGraphStart(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKELIGHTMIXER_ONGRAPHSTART_OFFSET))(this, E24F2F5AE57FDDE6);
		}
	};
}
