#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { class PoolBucket; }
namespace miHoYo::HYG { class DOActionClipConfigBase; }
namespace miHoYo::HYG::DOAnimation { class DOActionTimeline; }

#define MIHOYO_HYG_DOANIMATION_DOACTIONTRACKCONFIGBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D12CA0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTRACKCONFIGBASE_REMOVECLIPCONFIG_1_OFFSET UNITYSDK_OFFSET(0x8D12D80)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTRACKCONFIGBASE_REMOVECLIPCONFIG_OFFSET UNITYSDK_OFFSET(0x8D12B50)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTRACKCONFIGBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x8D12AC0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOActionTrackConfigBase_TypeDefinitionIndex = 20994;

	class DOActionTrackConfigBase : public ::System::Object
	{
	public:
		::miHoYo::PoolBucket* _cachedTrackBucket; // 0x10
		::miHoYo::HYG::DOAnimation::DOActionTimeline* timeline; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOActionClipConfigBase*>* clips; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTRACKCONFIGBASE__CTOR_OFFSET))(this);
		}

		::System::Void RemoveClipConfig(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTRACKCONFIGBASE_REMOVECLIPCONFIG_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTRACKCONFIGBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RemoveClipConfig_1(::miHoYo::HYG::DOActionClipConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOActionClipConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTRACKCONFIGBASE_REMOVECLIPCONFIG_1_OFFSET))(this, F060E33C3417F783);
		}
	};
}
