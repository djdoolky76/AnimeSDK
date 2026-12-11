#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Audio::Config { class StateStruct; }

#define MIHOYO_HYG_AUDIO_CONFIG_PREFABBGMSETTING_CONTAINSTATE_OFFSET UNITYSDK_OFFSET(0xC97F9E0)
#define MIHOYO_HYG_AUDIO_CONFIG_PREFABBGMSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0xC97FB50)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int PrefabBGMSetting_TypeDefinitionIndex = 15064;

	class PrefabBGMSetting : public ::System::Object
	{
	public:
		::System::String* describe; // 0x10
		::UnityEngine::Transform* Prefab; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::Config::StateStruct*>* StateLst; // 0x20
		::System::Collections::Generic::List_1<::System::UInt32>* opens; // 0x28
		::System::Int32 openPriority; // 0x30
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::UInt32>* closes; // 0x38
		::System::Int32 closePriority; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_PREFABBGMSETTING__CTOR_OFFSET))(this);
		}

		::System::Boolean ContainState(::System::UInt32 AB9B00FB951CB094, ::System::UInt32 F43678A5AD7B616C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_PREFABBGMSETTING_CONTAINSTATE_OFFSET))(this, AB9B00FB951CB094, F43678A5AD7B616C);
		}
	};
}
