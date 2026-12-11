#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TrackingNodeBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class TrackingInfo;
namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Localization { class LocalizationString; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define CONDITIONTRACKINGNODE_COPY_OFFSET UNITYSDK_OFFSET(0x8E277A0)
#define CONDITIONTRACKINGNODE_GETOVERRIDECONDITIONDES_OFFSET UNITYSDK_OFFSET(0x8E27920)
#define CONDITIONTRACKINGNODE_HASTUTORIALHANDBOOK_OFFSET UNITYSDK_OFFSET(0x8E27430)
#define CONDITIONTRACKINGNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E274E0)
#define CONDITIONTRACKINGNODE_SETCONFIGVARCONTEXT_OFFSET UNITYSDK_OFFSET(0x8E276E0)
#define CONDITIONTRACKINGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8E276D0)

inline static constexpr unsigned int ConditionTrackingNode_TypeDefinitionIndex = 21457;

class ConditionTrackingNode : public ::TrackingNodeBase
{
public:
	::miHoYo::HYG::DataSharing::ConfigVarContext* configVarContext; // 0x18
	::miHoYo::HYG::Localization::TextMapContent* conditionDes; // 0x20
	::miHoYo::HYG::Localization::LocalizationString* conditionDes_l10n; // 0x28
	::miHoYo::HYG::Localization::LocalizationString* planStr_l10n; // 0x30
	::TrackingInfo* trackinginfo; // 0x38
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* isCompleted; // 0x40
	::System::UInt32 tutorialModuleId; // 0x48
	::System::UInt32 tutorialId; // 0x4C
	::System::UInt32 tutorialGroupId; // 0x50
	::System::UInt32 itemId; // 0x54
	::System::Boolean isShowBagHasNum; // 0x58
	::System::Boolean isShowPlan; // 0x59
	::System::Boolean isOpenOwnerLock; // 0x5A
	::System::Boolean isEmpty; // 0x5B
	::System::Boolean isShowIcon; // 0x5C
	::System::Boolean isShowTrackInfo; // 0x5D

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONDITIONTRACKINGNODE__CTOR_OFFSET))(this);
	}

	::System::Boolean HasTutorialHandbook()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CONDITIONTRACKINGNODE_HASTUTORIALHANDBOOK_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + CONDITIONTRACKINGNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void SetConfigVarContext(::miHoYo::HYG::DataSharing::ConfigVarContext* F47F775984A7CB0B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + CONDITIONTRACKINGNODE_SETCONFIGVARCONTEXT_OFFSET))(this, F47F775984A7CB0B);
	}

	::ConditionTrackingNode* Copy()
	{
		return ((::ConditionTrackingNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + CONDITIONTRACKINGNODE_COPY_OFFSET))(this);
	}

	::System::String* GetOverrideConditionDes()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CONDITIONTRACKINGNODE_GETOVERRIDECONDITIONDES_OFFSET))(this);
	}
};
