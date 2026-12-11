#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio::Config { class ActivityStateSetting; }

#define MIHOYO_HYG_AUDIO_CONFIG_ACTIVITYSTATECONFIG_B2D7CAEE23A65D7B_OFFSET UNITYSDK_OFFSET(0xB9567F0)
#define MIHOYO_HYG_AUDIO_CONFIG_ACTIVITYSTATECONFIG_F95600FF393DF1F7_OFFSET UNITYSDK_OFFSET(0xB956990)
#define MIHOYO_HYG_AUDIO_CONFIG_ACTIVITYSTATECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB9568C0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int ActivityStateConfig_TypeDefinitionIndex = 9526;

	class ActivityStateConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::Audio::Config::ActivityStateConfig** StaticGet_FC586777B8B1586F()
		{
			return (::miHoYo::HYG::Audio::Config::ActivityStateConfig**)Il2CppClass::FromTypeDefinitionIndex(ActivityStateConfig_TypeDefinitionIndex)->GetStaticField(0xCC60, 2);
		}
		// static const ::System::String* A574A4F3A6EDBA42; // 0x0
		// static const ::System::Int32 FD5416C7C42D7375 = -0x1; // 0x0
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::Config::ActivityStateSetting*>* ActivitySettings; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ACTIVITYSTATECONFIG__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::Audio::Config::ActivityStateConfig* B2D7CAEE23A65D7B()
		{
			return ((::miHoYo::HYG::Audio::Config::ActivityStateConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ACTIVITYSTATECONFIG_B2D7CAEE23A65D7B_OFFSET))();
		}

		::miHoYo::HYG::Audio::Config::ActivityStateSetting* F95600FF393DF1F7(::System::Int32 EF961574D7E50379)
		{
			return ((::miHoYo::HYG::Audio::Config::ActivityStateSetting*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ACTIVITYSTATECONFIG_F95600FF393DF1F7_OFFSET))(this, EF961574D7E50379);
		}
	};
}
