#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Performance/LookatRule.h"
#include "unitysdk/miHoYo/HYG/Performance/SituationRule.h"
#include "unitysdk/miHoYo/HYG/Performance/StatusRule.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::GameplayTags { class TagContainerConfig; }

#define MIHOYO_HYG_PERFORMANCE_GRAPHCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF324D0)
#define MIHOYO_HYG_PERFORMANCE_GRAPHCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xAF32460)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int GraphCfg_TypeDefinitionIndex = 755;

	class GraphCfg : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::StatusRule statusRule; // 0x10
		::System::Boolean useFakeAvatarOnPostureBlocked; // 0x14
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::Performance::SituationRule situationRule; // 0x18
		::System::Boolean muteDialogCamera; // 0x1C
		::System::Byte _padding1[0x3];
		::miHoYo::HYG::Performance::LookatRule lookatRule; // 0x20
		::System::Boolean playerUnequipTool; // 0x24
		::System::Boolean otherActorUnequipTool; // 0x25
		::System::Byte _padding2[0x2];
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* otherActorFixedTools; // 0x28
		::System::Boolean IgnorePTCheck; // 0x30
		::System::Byte _padding3[0x7];
		::miHoYo::HYG::GameplayTags::TagContainerConfig* HideEntityTags; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_GRAPHCFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_GRAPHCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
