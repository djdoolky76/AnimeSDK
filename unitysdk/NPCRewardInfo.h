#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CommonRewardInfo.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class DisplayRewardItemBase;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define NPCREWARDINFO_GETDISPLAYREWARDITEMS_OFFSET UNITYSDK_OFFSET(0xBCA9520)
#define NPCREWARDINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBCA9420)
#define NPCREWARDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xBCA95E0)
#define NPCREWARDINFO___IFIXBASEPROXY_GETDISPLAYREWARDITEMS_OFFSET UNITYSDK_OFFSET(0xBCA95F0)
#define NPCREWARDINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBCA95D0)

inline static constexpr unsigned int NPCRewardInfo_TypeDefinitionIndex = 10412;

class NPCRewardInfo : public ::CommonRewardInfo
{
public:
	::System::Collections::Generic::List_1<::DisplayRewardItemBase*>* displayRewardItems; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCREWARDINFO__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + NPCREWARDINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Collections::Generic::List_1<::DisplayRewardItemBase*>* GetDisplayRewardItems(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
	{
		return ((::System::Collections::Generic::List_1<::DisplayRewardItemBase*>*(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + NPCREWARDINFO_GETDISPLAYREWARDITEMS_OFFSET))(this, EFF8DE3240CAF48C);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + NPCREWARDINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::Collections::Generic::List_1<::DisplayRewardItemBase*>* __iFixBaseProxy_GetDisplayRewardItems(::miHoYo::HYG::DataSharing::ConfigVarContext* BB578268137759BE)
	{
		return ((::System::Collections::Generic::List_1<::DisplayRewardItemBase*>*(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + NPCREWARDINFO___IFIXBASEPROXY_GETDISPLAYREWARDITEMS_OFFSET))(this, BB578268137759BE);
	}
};
