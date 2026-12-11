#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARANIMATORSTRINGTOHASH_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8719A50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARANIMATORSTRINGTOHASH_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8719890)
#define MIHOYO_HYG_DATASHARING_CONFIGVARANIMATORSTRINGTOHASH_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8719B00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARANIMATORSTRINGTOHASH__CTOR_OFFSET UNITYSDK_OFFSET(0x8719AF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARANIMATORSTRINGTOHASH___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x87199B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARANIMATORSTRINGTOHASH___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8719880)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarAnimatorStringToHash_TypeDefinitionIndex = 19128;

	class ConfigVarAnimatorStringToHash : public ::miHoYo::HYG::DataSharing::ConfigVarInt32
	{
	public:
		::System::String* _animName; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARANIMATORSTRINGTOHASH__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARANIMATORSTRINGTOHASH___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARANIMATORSTRINGTOHASH_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARANIMATORSTRINGTOHASH___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARANIMATORSTRINGTOHASH_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARANIMATORSTRINGTOHASH_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
