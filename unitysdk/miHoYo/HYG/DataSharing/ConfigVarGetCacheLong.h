#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarInt64.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHELONG_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9EA60F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHELONG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9EA5F10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHELONG_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9EA6030)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHELONG__CTOR_OFFSET UNITYSDK_OFFSET(0x9EA6230)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHELONG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9EA6190)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHELONG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9EA60E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetCacheLong_TypeDefinitionIndex = 23266;

	class ConfigVarGetCacheLong : public ::miHoYo::HYG::DataSharing::ConfigVarInt64
	{
	public:
		::System::String* _key; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHELONG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHELONG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHELONG_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHELONG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHELONG_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHELONG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
