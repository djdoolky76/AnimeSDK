#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT32_BUILDINTERNAL_OFFSET UNITYSDK_OFFSET(0xC1CB000)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT32_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC1CAEC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT32_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC1CADD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT32_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC1CAC40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xC1CAEB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT32___IFIXBASEPROXY_BUILDINTERNAL_OFFSET UNITYSDK_OFFSET(0xC1CAFF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT32___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC1CAFE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT32___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC1CB130)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFromConfig_UInt32_TypeDefinitionIndex = 11885;

	class ConfigVarFromConfig_UInt32 : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* configVar; // 0x20
		::System::Int32 configId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT32__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT32_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT32_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT32_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT32___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_BuildInternal(::miHoYo::HYG::DataSharing::ConfigVarContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT32___IFIXBASEPROXY_BUILDINTERNAL_OFFSET))(this, BB578268137759BE);
		}

		::System::Void BuildInternal(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT32_BUILDINTERNAL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT32___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
