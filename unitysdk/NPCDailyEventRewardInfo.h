#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RewardInfoBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class DisplayRewardItemBase;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define NPCDAILYEVENTREWARDINFO_GETDISPLAYREWARDITEMS_OFFSET UNITYSDK_OFFSET(0xC510460)
#define NPCDAILYEVENTREWARDINFO_GETREWARDID_OFFSET UNITYSDK_OFFSET(0xC510700)
#define NPCDAILYEVENTREWARDINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC5107A0)
#define NPCDAILYEVENTREWARDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xC510660)
#define NPCDAILYEVENTREWARDINFO___IFIXBASEPROXY_GETDISPLAYREWARDITEMS_OFFSET UNITYSDK_OFFSET(0xC510450)
#define NPCDAILYEVENTREWARDINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC5108A0)

inline static constexpr unsigned int NPCDailyEventRewardInfo_TypeDefinitionIndex = 1370;

class NPCDailyEventRewardInfo : public ::RewardInfoBase
{
public:
	::System::Collections::Generic::List_1<::DisplayRewardItemBase*>* displayRewardItems; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCDAILYEVENTREWARDINFO__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::DisplayRewardItemBase*>* __iFixBaseProxy_GetDisplayRewardItems(::miHoYo::HYG::DataSharing::ConfigVarContext* BB578268137759BE)
	{
		return ((::System::Collections::Generic::List_1<::DisplayRewardItemBase*>*(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + NPCDAILYEVENTREWARDINFO___IFIXBASEPROXY_GETDISPLAYREWARDITEMS_OFFSET))(this, BB578268137759BE);
	}

	::System::Collections::Generic::List_1<::DisplayRewardItemBase*>* GetDisplayRewardItems(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
	{
		return ((::System::Collections::Generic::List_1<::DisplayRewardItemBase*>*(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + NPCDAILYEVENTREWARDINFO_GETDISPLAYREWARDITEMS_OFFSET))(this, EFF8DE3240CAF48C);
	}

	::System::UInt32 GetRewardId()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCDAILYEVENTREWARDINFO_GETREWARDID_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + NPCDAILYEVENTREWARDINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + NPCDAILYEVENTREWARDINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}
};
