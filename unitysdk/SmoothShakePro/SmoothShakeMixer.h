#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/ShakeMixerBase.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace SmoothShakePro { class SmoothShakeBehaviour; }
namespace System { class Object; }

#define SMOOTHSHAKEPRO_SMOOTHSHAKEMIXER_GETMULTISHAKERSLENGTH_OFFSET UNITYSDK_OFFSET(0xD8C74E0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEMIXER_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0xD8C72C0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEMIXER_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xD8C7340)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEMIXER__CTOR_OFFSET UNITYSDK_OFFSET(0xD8C74D0)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakeMixer_TypeDefinitionIndex = 60293;

	class SmoothShakeMixer : public ::SmoothShakePro::ShakeMixerBase
	{
	public:
		::Il2CppArray<::SmoothShakePro::SmoothShakeBehaviour*>* behaviours; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMIXER__CTOR_OFFSET))(this);
		}

		::System::Void OnGraphStart(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMIXER_ONGRAPHSTART_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Void ProcessFrame(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067, ::System::Object* E35BCA7FE5EC905C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMIXER_PROCESSFRAME_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067, E35BCA7FE5EC905C);
		}

		::System::Int32 GetMultiShakersLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMIXER_GETMULTISHAKERSLENGTH_OFFSET))(this);
		}
	};
}
