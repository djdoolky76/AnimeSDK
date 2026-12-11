#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/System/Object.h"

namespace GameModules::CompanionStar::Data { class NpcStarWishClientData; }
namespace Proto { class ConditionTreeNode; }
namespace Proto { class NpcAcquisitionData; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_COMPANIONSTARMODULE_NPCSTARWISHDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xA0D15B0)
#define MIHOYO_HYG_COMPANIONSTARMODULE_NPCSTARWISHDATA_ONUPDATECONDITIONNOTIFY_OFFSET UNITYSDK_OFFSET(0xA0D1730)
#define MIHOYO_HYG_COMPANIONSTARMODULE_NPCSTARWISHDATA_UPDATEACQUISITIONDATA_OFFSET UNITYSDK_OFFSET(0xA0D1390)
#define MIHOYO_HYG_COMPANIONSTARMODULE_NPCSTARWISHDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D1820)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CompanionStarModule_NpcStarWishData_TypeDefinitionIndex = 23764;

	class CompanionStarModule_NpcStarWishData : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::UInt64>* _conditionGUIDs; // 0x10
		::HYGProtoTool::ProtoRef_1<::Proto::NpcAcquisitionData*> acquisitionDataRef; // 0x18
		::System::Byte _padding0[0x8];
		::System::Collections::Generic::List_1<::Proto::ConditionTreeNode*>* conditionTrees; // 0x28
		::System::Collections::Generic::List_1<::System::Object*>* conditions; // 0x30
		::GameModules::CompanionStar::Data::NpcStarWishClientData* clientData; // 0x38
		::System::UInt32 npcid; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE_NPCSTARWISHDATA__CTOR_OFFSET))(this);
		}

		::System::Void UpdateAcquisitionData(::Proto::NpcAcquisitionData* E81704F028D452DA, ::GameModules::CompanionStar::Data::NpcStarWishClientData* FE7598F45F0FB5F2)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAcquisitionData*, ::GameModules::CompanionStar::Data::NpcStarWishClientData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE_NPCSTARWISHDATA_UPDATEACQUISITIONDATA_OFFSET))(this, E81704F028D452DA, FE7598F45F0FB5F2);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE_NPCSTARWISHDATA_CLEAR_OFFSET))(this);
		}

		::System::Void OnUpdateConditionNotify(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE_NPCSTARWISHDATA_ONUPDATECONDITIONNOTIFY_OFFSET))(this, FACD45542242DFC4);
		}
	};
}
