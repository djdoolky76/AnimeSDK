#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT32_BUILDINTERNAL_OFFSET UNITYSDK_OFFSET(0x8AF4DF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT32_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8AF4F20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT32_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8AF4D10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT32_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8AF5070)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT32__CTOR_OFFSET UNITYSDK_OFFSET(0x8AF5060)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT32___IFIXBASEPROXY_BUILDINTERNAL_OFFSET UNITYSDK_OFFSET(0x8AF5050)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT32___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8AF5040)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT32___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8AF4C30)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFromConfig_Int32_TypeDefinitionIndex = 20483;

	class ConfigVarFromConfig_Int32 : public ::miHoYo::HYG::DataSharing::ConfigVarInt32
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* configVar; // 0x20
		::System::Int32 configId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT32__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT32___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT32_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void BuildInternal(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT32_BUILDINTERNAL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT32_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT32___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_BuildInternal(::miHoYo::HYG::DataSharing::ConfigVarContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT32___IFIXBASEPROXY_BUILDINTERNAL_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_INT32_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
