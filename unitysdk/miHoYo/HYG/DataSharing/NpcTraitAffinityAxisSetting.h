#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/NpcTraitAxis.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_NPCTRAITAFFINITYAXISSETTING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xACB0FF0)
#define MIHOYO_HYG_DATASHARING_NPCTRAITAFFINITYAXISSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0xACB0F90)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int NpcTraitAffinityAxisSetting_TypeDefinitionIndex = 4834;

	class NpcTraitAffinityAxisSetting : public ::System::Object
	{
	public:
		::miHoYo::HYG::AI::NpcTraitAxis axis; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* weight; // 0x18
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* threshold; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCTRAITAFFINITYAXISSETTING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCTRAITAFFINITYAXISSETTING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
