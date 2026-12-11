#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarGameplayTagArray.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMALLTAGSBYITEMGUID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB73A120)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMALLTAGSBYITEMGUID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB73A250)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMALLTAGSBYITEMGUID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB739F10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMALLTAGSBYITEMGUID__CTOR_OFFSET UNITYSDK_OFFSET(0xB73A380)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMALLTAGSBYITEMGUID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB73A240)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMALLTAGSBYITEMGUID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB73A370)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetItemAllTagsByItemGuid_TypeDefinitionIndex = 8620;

	class ConfigVarGetItemAllTagsByItemGuid : public ::miHoYo::HYG::DataSharing::ConfigVarGameplayTagArray
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _itemGuid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMALLTAGSBYITEMGUID__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMALLTAGSBYITEMGUID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMALLTAGSBYITEMGUID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMALLTAGSBYITEMGUID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMALLTAGSBYITEMGUID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMALLTAGSBYITEMGUID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
