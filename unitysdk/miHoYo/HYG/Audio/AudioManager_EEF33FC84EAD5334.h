#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F2586C3CF3F4196E;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Audio { class AudioManager; }
namespace miHoYo::HYG::Audio { class DubbingAsset; }

#define MIHOYO_HYG_AUDIO_AUDIOMANAGER_EEF33FC84EAD5334_AEC2E551C6DD2FE6_OFFSET UNITYSDK_OFFSET(0xC9AE3A0)
#define MIHOYO_HYG_AUDIO_AUDIOMANAGER_EEF33FC84EAD5334__CTOR_OFFSET UNITYSDK_OFFSET(0xC9AC8B0)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int AudioManager_EEF33FC84EAD5334_TypeDefinitionIndex = 15099;

	class AudioManager_EEF33FC84EAD5334 : public ::System::Object
	{
	public:
		::System::String* A4221F4EDDBAA2F0; // 0x10
		::System::Action_1<::miHoYo::HYG::Audio::DubbingAsset*>* FED6C8BDB245CAAE; // 0x18
		::UnityEngine::GameObject* ACD87A545B888497; // 0x20
		::miHoYo::HYG::Audio::AudioManager* BC616BB28EA26010; // 0x28
		::System::String* BC2772C6F4507DEE; // 0x30
		::System::Func_1<::System::Boolean>* E36C5F2FA8F26E53; // 0x38
		::System::Action* AF545FDC6220CD1B; // 0x40
		::System::Boolean A69FC38C26DB1C02; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER_EEF33FC84EAD5334__CTOR_OFFSET))(this);
		}

		::System::Void AEC2E551C6DD2FE6(::System::Boolean ECA289F7A2B74C82, ::F2586C3CF3F4196E* E75ACC987E9415DD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::F2586C3CF3F4196E*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER_EEF33FC84EAD5334_AEC2E551C6DD2FE6_OFFSET))(this, ECA289F7A2B74C82, E75ACC987E9415DD);
		}
	};
}
