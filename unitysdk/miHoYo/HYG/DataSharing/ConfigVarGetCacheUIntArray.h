#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32Array.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEUINTARRAY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA26B290)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEUINTARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA26B070)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEUINTARRAY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA26B190)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEUINTARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xA26B330)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEUINTARRAY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA26B340)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEUINTARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA26B060)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetCacheUIntArray_TypeDefinitionIndex = 24326;

	class ConfigVarGetCacheUIntArray : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32Array
	{
	public:
		::System::String* _key; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEUINTARRAY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEUINTARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEUINTARRAY_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEUINTARRAY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEUINTARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCACHEUINTARRAY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
