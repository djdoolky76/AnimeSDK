#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/ShakeMixerBase.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace SmoothShakePro { class SmoothShakeHapticsGamepadBehaviour; }
namespace System { class Object; }

#define SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPADMIXER_GETMULTISHAKERSLENGTH_OFFSET UNITYSDK_OFFSET(0xD8C9BC0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPADMIXER_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0xD8C9D70)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPADMIXER_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xD8C9BE0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPADMIXER__CTOR_OFFSET UNITYSDK_OFFSET(0xD8C9BD0)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakeHapticsGamepadMixer_TypeDefinitionIndex = 60304;

	class SmoothShakeHapticsGamepadMixer : public ::SmoothShakePro::ShakeMixerBase
	{
	public:
		::Il2CppArray<::SmoothShakePro::SmoothShakeHapticsGamepadBehaviour*>* behaviours; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPADMIXER__CTOR_OFFSET))(this);
		}

		::System::Int32 GetMultiShakersLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPADMIXER_GETMULTISHAKERSLENGTH_OFFSET))(this);
		}

		::System::Void ProcessFrame(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067, ::System::Object* E35BCA7FE5EC905C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPADMIXER_PROCESSFRAME_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067, E35BCA7FE5EC905C);
		}

		::System::Void OnGraphStart(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPADMIXER_ONGRAPHSTART_OFFSET))(this, E24F2F5AE57FDDE6);
		}
	};
}
