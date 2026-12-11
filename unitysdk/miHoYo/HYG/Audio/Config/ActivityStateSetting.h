#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio::Config { class StateStruct; }

#define MIHOYO_HYG_AUDIO_CONFIG_ACTIVITYSTATESETTING__CTOR_OFFSET UNITYSDK_OFFSET(0x8D40D00)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int ActivityStateSetting_TypeDefinitionIndex = 21093;

	class ActivityStateSetting : public ::System::Object
	{
	public:
		::System::String* describe; // 0x10
		::System::Collections::Generic::List_1<::System::Int32>* activityId; // 0x18
		::miHoYo::HYG::Audio::Config::StateStruct* state; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ACTIVITYSTATESETTING__CTOR_OFFSET))(this);
		}
	};
}
