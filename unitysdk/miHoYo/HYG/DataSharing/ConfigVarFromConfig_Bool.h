#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_BOOL_BUILDINTERNAL_OFFSET UNITYSDK_OFFSET(0xB248D00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_BOOL_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB248E50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_BOOL_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB249060)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_BOOL_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB249140)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_BOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xB248F70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_BOOL___IFIXBASEPROXY_BUILDINTERNAL_OFFSET UNITYSDK_OFFSET(0xB248E30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_BOOL___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB248E40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_BOOL___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB248F80)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFromConfig_Bool_TypeDefinitionIndex = 6799;

	class ConfigVarFromConfig_Bool : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* configVar; // 0x20
		::System::Int32 configId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_BOOL__CTOR_OFFSET))(this);
		}

		::System::Void BuildInternal(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_BOOL_BUILDINTERNAL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_BuildInternal(::miHoYo::HYG::DataSharing::ConfigVarContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_BOOL___IFIXBASEPROXY_BUILDINTERNAL_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_BOOL___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_BOOL___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_BOOL_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_BOOL_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMCONFIG_BOOL_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
