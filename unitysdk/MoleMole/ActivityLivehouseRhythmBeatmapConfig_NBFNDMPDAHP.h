#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class EventRange; }
namespace System { class String; }

#define MOLEMOLE_ACTIVITYLIVEHOUSERHYTHMBEATMAPCONFIG_NBFNDMPDAHP_LIKCPFDKNPA_OFFSET UNITYSDK_OFFSET(0x127946B0)
#define MOLEMOLE_ACTIVITYLIVEHOUSERHYTHMBEATMAPCONFIG_NBFNDMPDAHP__CTOR_OFFSET UNITYSDK_OFFSET(0x127946A0)

namespace MoleMole
{
	inline static constexpr unsigned int ActivityLivehouseRhythmBeatmapConfig_NBFNDMPDAHP_TypeDefinitionIndex = 40307;

	class ActivityLivehouseRhythmBeatmapConfig_NBFNDMPDAHP : public ::System::Object
	{
	public:
		::System::String* IOICHDLDJOB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYLIVEHOUSERHYTHMBEATMAPCONFIG_NBFNDMPDAHP__CTOR_OFFSET))(this);
		}

		::System::Boolean LIKCPFDKNPA(::MoleMole::EventRange* MGGDCJKMBEP)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::EventRange*))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYLIVEHOUSERHYTHMBEATMAPCONFIG_NBFNDMPDAHP_LIKCPFDKNPA_OFFSET))(this, MGGDCJKMBEP);
		}
	};
}
