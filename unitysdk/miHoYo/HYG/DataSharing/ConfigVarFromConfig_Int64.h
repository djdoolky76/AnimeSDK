#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarInt64.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT64_BUILDINTERNAL_OFFSET UNITYSDK_OFFSET(0x8E88B40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT64_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8E88CB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT64_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E88EB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT64_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8E88F90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT64__CTOR_OFFSET UNITYSDK_OFFSET(0x8E88B20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT64___IFIXBASEPROXY_BUILDINTERNAL_OFFSET UNITYSDK_OFFSET(0x8E88B30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT64___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8E88CA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT64___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E88DD0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFromConfig_Int64_TypeDefinitionIndex = 21639;

	class ConfigVarFromConfig_Int64 : public ::miHoYo::HYG::DataSharing::ConfigVarInt64
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int64>* configVar; // 0x20
		::System::Int32 configId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT64__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_BuildInternal(::miHoYo::HYG::DataSharing::ConfigVarContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT64___IFIXBASEPROXY_BUILDINTERNAL_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT64___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT64_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT64___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT64_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void BuildInternal(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT64_BUILDINTERNAL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT64_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
