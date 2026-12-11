#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEINT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB5C9940)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEINT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5C99F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEINT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB5C9B10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEINT__CTOR_OFFSET UNITYSDK_OFFSET(0xB5C9890)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEINT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB5C98A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5C99E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetCacheInt_TypeDefinitionIndex = 8086;

	class ConfigVarGetCacheInt : public ::miHoYo::HYG::DataSharing::ConfigVarInt32
	{
	public:
		::System::String* _key; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEINT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEINT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEINT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEINT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEINT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
