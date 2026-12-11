#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DisplayRewardItemBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { class NpcDailyEventContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define DISPLAYREWARDITEMCONFIGVAR_GETITEMID_OFFSET UNITYSDK_OFFSET(0xB1691D0)
#define DISPLAYREWARDITEMCONFIGVAR_GETMAXNUM_OFFSET UNITYSDK_OFFSET(0xB169120)
#define DISPLAYREWARDITEMCONFIGVAR_GETMINNUM_OFFSET UNITYSDK_OFFSET(0xB1694D0)
#define DISPLAYREWARDITEMCONFIGVAR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB169390)
#define DISPLAYREWARDITEMCONFIGVAR_SETCONTEXT_OFFSET UNITYSDK_OFFSET(0xB169270)
#define DISPLAYREWARDITEMCONFIGVAR__CTOR_OFFSET UNITYSDK_OFFSET(0xB1691C0)
#define DISPLAYREWARDITEMCONFIGVAR___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB169570)

inline static constexpr unsigned int DisplayRewardItemConfigVar_TypeDefinitionIndex = 6517;

class DisplayRewardItemConfigVar : public ::DisplayRewardItemBase
{
public:
	::miHoYo::HYG::DataSharing::NpcDailyEventContext* _context; // 0x10
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* itemId; // 0x18
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* minNum; // 0x20
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* maxNum; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DISPLAYREWARDITEMCONFIGVAR__CTOR_OFFSET))(this);
	}

	::System::UInt32 GetMaxNum()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DISPLAYREWARDITEMCONFIGVAR_GETMAXNUM_OFFSET))(this);
	}

	::System::UInt32 GetItemId()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DISPLAYREWARDITEMCONFIGVAR_GETITEMID_OFFSET))(this);
	}

	::System::Void SetContext(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + DISPLAYREWARDITEMCONFIGVAR_SETCONTEXT_OFFSET))(this, EFF8DE3240CAF48C);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + DISPLAYREWARDITEMCONFIGVAR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::UInt32 GetMinNum()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DISPLAYREWARDITEMCONFIGVAR_GETMINNUM_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + DISPLAYREWARDITEMCONFIGVAR___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}
};
