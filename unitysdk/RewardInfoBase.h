#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AwardTipsType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class DisplayRewardItemBase;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define REWARDINFOBASE_GETDISPLAYREWARDITEMS_OFFSET UNITYSDK_OFFSET(0xBB8EC00)
#define REWARDINFOBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBB8EB20)
#define REWARDINFOBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xBB8EB10)

inline static constexpr unsigned int RewardInfoBase_TypeDefinitionIndex = 10140;

class RewardInfoBase : public ::System::Object
{
public:
	::miHoYo::HYG::AwardTipsType awardTipsType; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + REWARDINFOBASE__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + REWARDINFOBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Collections::Generic::List_1<::DisplayRewardItemBase*>* GetDisplayRewardItems(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
	{
		return ((::System::Collections::Generic::List_1<::DisplayRewardItemBase*>*(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + REWARDINFOBASE_GETDISPLAYREWARDITEMS_OFFSET))(this, EFF8DE3240CAF48C);
	}
};
