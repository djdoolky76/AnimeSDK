#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector2.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTSIZEWITHEXPAND_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC91B280)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTSIZEWITHEXPAND_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC91AE80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTSIZEWITHEXPAND_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC91AFD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTSIZEWITHEXPAND__CTOR_OFFSET UNITYSDK_OFFSET(0xC91AFC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTSIZEWITHEXPAND___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC91B410)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTSIZEWITHEXPAND___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC91AE70)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetBlueprintSizeWithExpand_TypeDefinitionIndex = 14885;

	class ConfigVarGetBlueprintSizeWithExpand : public ::miHoYo::HYG::DataSharing::ConfigVarVector2
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _blueprintguid; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _expand; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTSIZEWITHEXPAND__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTSIZEWITHEXPAND___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTSIZEWITHEXPAND_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTSIZEWITHEXPAND_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTSIZEWITHEXPAND_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTSIZEWITHEXPAND___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
