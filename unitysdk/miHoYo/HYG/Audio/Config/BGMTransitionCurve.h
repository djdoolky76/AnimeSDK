#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio::Config { class BGMTriggerPoint; }

#define MIHOYO_HYG_AUDIO_CONFIG_BGMTRANSITIONCURVE__CTOR_OFFSET UNITYSDK_OFFSET(0xD3481F0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int BGMTransitionCurve_TypeDefinitionIndex = 18155;

	class BGMTransitionCurve : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::Config::BGMTriggerPoint*>* triggerPoints; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_BGMTRANSITIONCURVE__CTOR_OFFSET))(this);
		}
	};
}
