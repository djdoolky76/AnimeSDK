#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio::Config { class StateStruct; }

#define MIHOYO_HYG_AUDIO_CONFIG_TASKBGMSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0xA781B40)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int TaskBGMSetting_TypeDefinitionIndex = 2961;

	class TaskBGMSetting : public ::System::Object
	{
	public:
		::System::String* describe; // 0x10
		::System::UInt32 taskId; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::Config::StateStruct*>* StateLst; // 0x20
		::System::Collections::Generic::List_1<::System::UInt32>* wEvents; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_TASKBGMSETTING__CTOR_OFFSET))(this);
		}
	};
}
