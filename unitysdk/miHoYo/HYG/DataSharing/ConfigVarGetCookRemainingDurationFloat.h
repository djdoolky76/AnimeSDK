#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCOOKREMAININGDURATIONFLOAT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA673110)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCOOKREMAININGDURATIONFLOAT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA672FE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCOOKREMAININGDURATIONFLOAT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA673240)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCOOKREMAININGDURATIONFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0xA673410)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCOOKREMAININGDURATIONFLOAT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA673230)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCOOKREMAININGDURATIONFLOAT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA673100)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetCookRemainingDurationFloat_TypeDefinitionIndex = 25523;

	class ConfigVarGetCookRemainingDurationFloat : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _cookWareGuid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCOOKREMAININGDURATIONFLOAT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCOOKREMAININGDURATIONFLOAT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCOOKREMAININGDURATIONFLOAT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCOOKREMAININGDURATIONFLOAT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCOOKREMAININGDURATIONFLOAT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCOOKREMAININGDURATIONFLOAT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
