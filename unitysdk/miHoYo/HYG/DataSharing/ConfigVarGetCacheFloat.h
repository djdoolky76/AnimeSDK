#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEFLOAT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCE18CE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEFLOAT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCE18BB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEFLOAT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xCE18D80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0xCE18CD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEFLOAT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCE18E30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEFLOAT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCE18BA0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetCacheFloat_TypeDefinitionIndex = 16402;

	class ConfigVarGetCacheFloat : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::System::String* _key; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEFLOAT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEFLOAT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEFLOAT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEFLOAT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEFLOAT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEFLOAT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
