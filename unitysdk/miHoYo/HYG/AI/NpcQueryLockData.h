#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class BAF38B57CBEB00B4;
class LockOtherNpcData;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Entities { class NPCLogicData; }

#define MIHOYO_HYG_AI_NPCQUERYLOCKDATA_CHECKCONDITION_OFFSET UNITYSDK_OFFSET(0xAEF12D0)
#define MIHOYO_HYG_AI_NPCQUERYLOCKDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAEF18D0)
#define MIHOYO_HYG_AI_NPCQUERYLOCKDATA_QUERYMATCHEDNPCS_OFFSET UNITYSDK_OFFSET(0xAEF15C0)
#define MIHOYO_HYG_AI_NPCQUERYLOCKDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAEF1A00)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcQueryLockData_TypeDefinitionIndex = 646;

	class NpcQueryLockData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*>* customLockDataForOtherNpcsConditions; // 0x10
		::LockOtherNpcData* lockOtherNpcData; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*>* customLockDataForOtherNpcsRefuseConditions; // 0x20
		::BAF38B57CBEB00B4* _cvarCtx; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCQUERYLOCKDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean CheckCondition(::System::UInt32 F4C0696FAF4E1A07, ::miHoYo::HYG::Entities::NPCLogicData* FC2464199B4C99B0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::NPCLogicData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCQUERYLOCKDATA_CHECKCONDITION_OFFSET))(this, F4C0696FAF4E1A07, FC2464199B4C99B0);
		}

		::System::Void QueryMatchedNpcs(::System::UInt32 F4C0696FAF4E1A07, ::System::UInt32 F8B1E5568A03172B, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::NPCLogicData*>* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::NPCLogicData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCQUERYLOCKDATA_QUERYMATCHEDNPCS_OFFSET))(this, F4C0696FAF4E1A07, F8B1E5568A03172B, EA4F97DD668BF1E6);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCQUERYLOCKDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
