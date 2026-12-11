#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT64_BUILDINTERNAL_OFFSET UNITYSDK_OFFSET(0xA0394E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT64_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA0393B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT64_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA0396F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT64_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA039220)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT64__CTOR_OFFSET UNITYSDK_OFFSET(0xA039210)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT64___IFIXBASEPROXY_BUILDINTERNAL_OFFSET UNITYSDK_OFFSET(0xA0394D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT64___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA0397D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT64___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA039610)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFromConfig_UInt64_TypeDefinitionIndex = 23761;

	class ConfigVarFromConfig_UInt64 : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* configVar; // 0x20
		::System::Int32 configId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT64__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT64_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT64_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_BuildInternal(::miHoYo::HYG::DataSharing::ConfigVarContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT64___IFIXBASEPROXY_BUILDINTERNAL_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT64___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void BuildInternal(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT64_BUILDINTERNAL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT64___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_UINT64_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
