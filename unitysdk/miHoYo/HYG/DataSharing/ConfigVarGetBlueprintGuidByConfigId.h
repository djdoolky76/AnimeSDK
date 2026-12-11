#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTGUIDBYCONFIGID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB704240)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTGUIDBYCONFIGID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB703F60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTGUIDBYCONFIGID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB704090)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTGUIDBYCONFIGID__CTOR_OFFSET UNITYSDK_OFFSET(0xB703F50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTGUIDBYCONFIGID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB704360)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTGUIDBYCONFIGID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB704080)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetBlueprintGuidByConfigId_TypeDefinitionIndex = 8506;

	class ConfigVarGetBlueprintGuidByConfigId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _blueprintId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTGUIDBYCONFIGID__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTGUIDBYCONFIGID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTGUIDBYCONFIGID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTGUIDBYCONFIGID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTGUIDBYCONFIGID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTGUIDBYCONFIGID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
