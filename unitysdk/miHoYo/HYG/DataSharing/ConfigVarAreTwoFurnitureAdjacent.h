#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARARETWOFURNITUREADJACENT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA6D8C80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARARETWOFURNITUREADJACENT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA6D8E20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARARETWOFURNITUREADJACENT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA6D8F70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARARETWOFURNITUREADJACENT__CTOR_OFFSET UNITYSDK_OFFSET(0xA6D8F60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARARETWOFURNITUREADJACENT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA6D9240)
#define MIHOYO_HYG_DATASHARING_CONFIGVARARETWOFURNITUREADJACENT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA6D8E10)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarAreTwoFurnitureAdjacent_TypeDefinitionIndex = 25725;

	class ConfigVarAreTwoFurnitureAdjacent : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _guid2; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _guid1; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARARETWOFURNITUREADJACENT__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARARETWOFURNITUREADJACENT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARARETWOFURNITUREADJACENT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARARETWOFURNITUREADJACENT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARARETWOFURNITUREADJACENT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARARETWOFURNITUREADJACENT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
