#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class NpcStarLogData; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define GAMEMODULES_COMPANIONSTAR_DATA_NPCSTARLOGEDITORDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD1F1A0)
#define GAMEMODULES_COMPANIONSTAR_DATA_NPCSTARLOGEDITORDATA_TONPCSTARLOGDATA_OFFSET UNITYSDK_OFFSET(0xBD1F2E0)
#define GAMEMODULES_COMPANIONSTAR_DATA_NPCSTARLOGEDITORDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xBD1F0A0)

namespace GameModules::CompanionStar::Data
{
	inline static constexpr unsigned int NpcStarLogEditorData_TypeDefinitionIndex = 10553;

	class NpcStarLogEditorData : public ::System::Object
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* npcId; // 0x10
		::System::UInt32 sourceSystemId; // 0x18
		::System::UInt32 npcLogSystemEntry; // 0x1C
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>*>* conditions; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>*>* effectParams; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_DATA_NPCSTARLOGEDITORDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_DATA_NPCSTARLOGEDITORDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::miHoYo::HYG::NpcStarLogData* ToNpcStarLogData(::GameModules::CompanionStar::Data::NpcStarLogEditorData* AB86B43DFE29D347)
		{
			return ((::miHoYo::HYG::NpcStarLogData*(*)(::GameModules::CompanionStar::Data::NpcStarLogEditorData*))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_DATA_NPCSTARLOGEDITORDATA_TONPCSTARLOGDATA_OFFSET))(AB86B43DFE29D347);
		}
	};
}
