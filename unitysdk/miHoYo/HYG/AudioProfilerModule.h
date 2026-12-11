#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AudioProfilerModule_EAudioProfileItem.h"

#define MIHOYO_HYG_AUDIOPROFILERMODULE_ISMODULEENABLE_OFFSET UNITYSDK_OFFSET(0xB291B50)
#define MIHOYO_HYG_AUDIOPROFILERMODULE_SETMODULEENABLE_OFFSET UNITYSDK_OFFSET(0xB291CA0)
#define MIHOYO_HYG_AUDIOPROFILERMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0xB291C30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AudioProfilerModule_TypeDefinitionIndex = 6901;

	class AudioProfilerModule
	{
	public:
		::Il2CppArray<::System::Boolean>* _enableModules; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOPROFILERMODULE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsModuleEnable(::miHoYo::HYG::AudioProfilerModule_EAudioProfileItem E7262998908C1618)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::AudioProfilerModule_EAudioProfileItem))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOPROFILERMODULE_ISMODULEENABLE_OFFSET))(this, E7262998908C1618);
		}

		::System::Void SetModuleEnable(::miHoYo::HYG::AudioProfilerModule_EAudioProfileItem E7262998908C1618, ::System::Boolean FF2AB924F81C318A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AudioProfilerModule_EAudioProfileItem, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIOPROFILERMODULE_SETMODULEENABLE_OFFSET))(this, E7262998908C1618, FF2AB924F81C318A);
		}
	};
}
