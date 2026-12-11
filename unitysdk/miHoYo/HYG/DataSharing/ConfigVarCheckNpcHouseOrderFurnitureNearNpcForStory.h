#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDERFURNITURENEARNPCFORSTORY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBE40270)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDERFURNITURENEARNPCFORSTORY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBE404D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDERFURNITURENEARNPCFORSTORY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBE40660)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDERFURNITURENEARNPCFORSTORY__CTOR_OFFSET UNITYSDK_OFFSET(0xBE40650)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDERFURNITURENEARNPCFORSTORY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBE40260)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDERFURNITURENEARNPCFORSTORY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBE404C0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckNpcHouseOrderFurnitureNearNpcForStory_TypeDefinitionIndex = 10907;

	class ConfigVarCheckNpcHouseOrderFurnitureNearNpcForStory : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcConfigId; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _requiredFurnTypeNum; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _radius; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _packageId; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDERFURNITURENEARNPCFORSTORY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDERFURNITURENEARNPCFORSTORY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDERFURNITURENEARNPCFORSTORY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDERFURNITURENEARNPCFORSTORY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDERFURNITURENEARNPCFORSTORY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDERFURNITURENEARNPCFORSTORY_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
