#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarInt32.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMCOUNTBYTAG_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBCC7990)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMCOUNTBYTAG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBCC76B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMCOUNTBYTAG_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBCC77E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMCOUNTBYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xBCC7AB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMCOUNTBYTAG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBCC7AC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMCOUNTBYTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBCC77D0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetItemCountByTag_TypeDefinitionIndex = 10476;

	class ConfigVarGetItemCountByTag : public ::miHoYo::HYG::DataSharing::ConfigVarInt32
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _tag; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMCOUNTBYTAG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMCOUNTBYTAG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMCOUNTBYTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMCOUNTBYTAG_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMCOUNTBYTAG_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMCOUNTBYTAG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
