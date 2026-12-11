#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class NpcStarLogData; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define GAMEMODULES_COMPANIONSTAR_DATA_NPCSTARLOGEDITORDATA___C__DISPLAYCLASS5_0__CTOR_OFFSET UNITYSDK_OFFSET(0xBD1F690)
#define GAMEMODULES_COMPANIONSTAR_DATA_NPCSTARLOGEDITORDATA___C__DISPLAYCLASS5_0__TONPCSTARLOGDATA_B__0_OFFSET UNITYSDK_OFFSET(0xBD1F6A0)

namespace GameModules::CompanionStar::Data
{
	inline static constexpr unsigned int NpcStarLogEditorData___c__DisplayClass5_0_TypeDefinitionIndex = 10552;

	class NpcStarLogEditorData___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::NpcStarLogData* logData; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_DATA_NPCSTARLOGEDITORDATA___C__DISPLAYCLASS5_0__CTOR_OFFSET))(this);
		}

		::System::Void _ToNpcStarLogData_b__0(::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* BBCD7EFA7C4E8E1F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_DATA_NPCSTARLOGEDITORDATA___C__DISPLAYCLASS5_0__TONPCSTARLOGDATA_B__0_OFFSET))(this, BBCD7EFA7C4E8E1F);
		}
	};
}
