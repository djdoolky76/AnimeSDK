#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class ActivityTrackingCancelCondition;
class ActivityTrackingLeafNode;
class ActivityTrackingNodeBase;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define ACTIVITYTRACKINGJSONCFG_GETACTIVENODE_OFFSET UNITYSDK_OFFSET(0xA846D60)
#define ACTIVITYTRACKINGJSONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xA846BB0)
#define ACTIVITYTRACKINGJSONCFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xA846CE0)
#define ACTIVITYTRACKINGJSONCFG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xA846E30)
#define ACTIVITYTRACKINGJSONCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA846A60)
#define ACTIVITYTRACKINGJSONCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xA846C50)

inline static constexpr unsigned int ActivityTrackingJsonCfg_TypeDefinitionIndex = 3235;

class ActivityTrackingJsonCfg : public ::System::Object
{
public:
	::System::String* editorDesc; // 0x10
	::System::Collections::Generic::HashSet_1<::System::UInt32>* concernedItemIds; // 0x18
	::ActivityTrackingCancelCondition* cancelCondition; // 0x20
	::ActivityTrackingNodeBase* rootNode; // 0x28
	::System::UInt32 id; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACTIVITYTRACKINGJSONCFG__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + ACTIVITYTRACKINGJSONCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACTIVITYTRACKINGJSONCFG_GETMAINKEY_OFFSET))(this);
	}

	::System::String* get_Desc()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACTIVITYTRACKINGJSONCFG_GET_DESC_OFFSET))(this);
	}

	::ActivityTrackingLeafNode* GetActiveNode(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
	{
		return ((::ActivityTrackingLeafNode*(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + ACTIVITYTRACKINGJSONCFG_GETACTIVENODE_OFFSET))(this, EFF8DE3240CAF48C);
	}

	::System::String* get_Key()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACTIVITYTRACKINGJSONCFG_GET_KEY_OFFSET))(this);
	}
};
