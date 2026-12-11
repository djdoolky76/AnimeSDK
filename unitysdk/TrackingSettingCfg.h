#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/TrackingDataSourceType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class ConditionTrackingNode;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define TRACKINGSETTINGCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA65C370)
#define TRACKINGSETTINGCFG_INITFEATURESCENECHANGECLEARCONDITION_OFFSET UNITYSDK_OFFSET(0xA65C740)
#define TRACKINGSETTINGCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xA65C510)

inline static constexpr unsigned int TrackingSettingCfg_TypeDefinitionIndex = 25478;

class TrackingSettingCfg : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* PQSCheckTags; // 0x10
	::System::Collections::Generic::Dictionary_2<::Proto::TrackingDataSourceType, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*>* dicFeatureSceneChangeClearCondition; // 0x18
	::System::Collections::Generic::List_1<::System::UInt32>* blurryTrackingTags; // 0x20
	::System::Collections::Generic::Dictionary_2<::Proto::TrackingDataSourceType, ::miHoYo::HYG::Localization::TextMapContent*>* dicFeatureTrackingReachedTitle; // 0x28
	::System::Collections::Generic::HashSet_1<::System::UInt32>* trackingIdBlackList; // 0x30
	::System::Collections::Generic::Dictionary_2<::Proto::TrackingDataSourceType, ::ConditionTrackingNode*>* dicFeaturePostConditionTrackingNode; // 0x38
	::System::Single primaryTrackingItemDis; // 0x40
	::System::Single blurryTrackingDis; // 0x44
	::System::Single changeTrackingTargetDis; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKINGSETTINGCFG__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + TRACKINGSETTINGCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void InitFeatureSceneChangeClearCondition()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKINGSETTINGCFG_INITFEATURESCENECHANGECLEARCONDITION_OFFSET))(this);
	}
};
