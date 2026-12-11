#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32Array.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCFAVORITEITEMCONFIGIDS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB50A980)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCFAVORITEITEMCONFIGIDS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB50A850)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCFAVORITEITEMCONFIGIDS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB50AAA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCFAVORITEITEMCONFIGIDS__CTOR_OFFSET UNITYSDK_OFFSET(0xB50A970)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCFAVORITEITEMCONFIGIDS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB50ACD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCFAVORITEITEMCONFIGIDS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB50A840)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNpcFavoriteItemConfigIds_TypeDefinitionIndex = 7745;

	class ConfigVarGetNpcFavoriteItemConfigIds : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32Array
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _npcGuid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCFAVORITEITEMCONFIGIDS__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCFAVORITEITEMCONFIGIDS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCFAVORITEITEMCONFIGIDS_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCFAVORITEITEMCONFIGIDS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCFAVORITEITEMCONFIGIDS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCFAVORITEITEMCONFIGIDS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
