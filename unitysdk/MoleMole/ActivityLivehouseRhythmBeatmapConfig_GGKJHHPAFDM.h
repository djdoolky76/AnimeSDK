#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class Note; }
namespace System { class String; }

#define MOLEMOLE_ACTIVITYLIVEHOUSERHYTHMBEATMAPCONFIG_GGKJHHPAFDM_BPOIMCFCGEF_OFFSET UNITYSDK_OFFSET(0x14E123C0)
#define MOLEMOLE_ACTIVITYLIVEHOUSERHYTHMBEATMAPCONFIG_GGKJHHPAFDM__CTOR_OFFSET UNITYSDK_OFFSET(0x14E123B0)

namespace MoleMole
{
	inline static constexpr unsigned int ActivityLivehouseRhythmBeatmapConfig_GGKJHHPAFDM_TypeDefinitionIndex = 40306;

	class ActivityLivehouseRhythmBeatmapConfig_GGKJHHPAFDM : public ::System::Object
	{
	public:
		::System::String* IOICHDLDJOB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYLIVEHOUSERHYTHMBEATMAPCONFIG_GGKJHHPAFDM__CTOR_OFFSET))(this);
		}

		::System::Boolean BPOIMCFCGEF(::MoleMole::Note* MLAAAOBNKMK)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Note*))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYLIVEHOUSERHYTHMBEATMAPCONFIG_GGKJHHPAFDM_BPOIMCFCGEF_OFFSET))(this, MLAAAOBNKMK);
		}
	};
}
