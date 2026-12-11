#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/ShakeMixerBase.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace SmoothShakePro { class SmoothShakeCinemachineBehaviour; }
namespace System { class Object; }

#define SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINEMIXER_GETMULTISHAKERSLENGTH_OFFSET UNITYSDK_OFFSET(0xD8D3120)
#define SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINEMIXER_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0xD8D3090)
#define SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINEMIXER_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xD8D2F00)
#define SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINEMIXER__CTOR_OFFSET UNITYSDK_OFFSET(0xD8D3110)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakeCinemachineMixer_TypeDefinitionIndex = 60334;

	class SmoothShakeCinemachineMixer : public ::SmoothShakePro::ShakeMixerBase
	{
	public:
		::Il2CppArray<::SmoothShakePro::SmoothShakeCinemachineBehaviour*>* behaviours; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINEMIXER__CTOR_OFFSET))(this);
		}

		::System::Void ProcessFrame(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067, ::System::Object* E35BCA7FE5EC905C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINEMIXER_PROCESSFRAME_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067, E35BCA7FE5EC905C);
		}

		::System::Void OnGraphStart(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINEMIXER_ONGRAPHSTART_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Int32 GetMultiShakersLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKECINEMACHINEMIXER_GETMULTISHAKERSLENGTH_OFFSET))(this);
		}
	};
}
