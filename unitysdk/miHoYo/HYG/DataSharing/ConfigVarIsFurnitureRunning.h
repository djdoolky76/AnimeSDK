#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISFURNITURERUNNING_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA2E0630)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISFURNITURERUNNING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA2E0770)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISFURNITURERUNNING_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA2E08A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISFURNITURERUNNING__CTOR_OFFSET UNITYSDK_OFFSET(0xA2E0760)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISFURNITURERUNNING___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA2E0750)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISFURNITURERUNNING___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA2E0890)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsFurnitureRunning_TypeDefinitionIndex = 24484;

	class ConfigVarIsFurnitureRunning : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _furnitureGuid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISFURNITURERUNNING__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISFURNITURERUNNING_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISFURNITURERUNNING___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISFURNITURERUNNING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISFURNITURERUNNING___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISFURNITURERUNNING_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
