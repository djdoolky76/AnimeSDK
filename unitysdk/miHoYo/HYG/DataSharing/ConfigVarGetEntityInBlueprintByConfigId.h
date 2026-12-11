#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarEntity.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYINBLUEPRINTBYCONFIGID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBCABEF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYINBLUEPRINTBYCONFIGID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBCAC340)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYINBLUEPRINTBYCONFIGID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBCAC080)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYINBLUEPRINTBYCONFIGID__CTOR_OFFSET UNITYSDK_OFFSET(0xBCAC480)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYINBLUEPRINTBYCONFIGID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBCABEE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYINBLUEPRINTBYCONFIGID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBCAC490)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetEntityInBlueprintByConfigId_TypeDefinitionIndex = 10417;

	class ConfigVarGetEntityInBlueprintByConfigId : public ::miHoYo::HYG::DataSharing::ConfigVarEntity
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _blueprintGuid; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _entityConfigId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYINBLUEPRINTBYCONFIGID__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYINBLUEPRINTBYCONFIGID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYINBLUEPRINTBYCONFIGID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYINBLUEPRINTBYCONFIGID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYINBLUEPRINTBYCONFIGID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYINBLUEPRINTBYCONFIGID_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
