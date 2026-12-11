#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/VirtualItemType.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPLAYERHASAPPOINTCOINNUM_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB10AB10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPLAYERHASAPPOINTCOINNUM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB10A9D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPLAYERHASAPPOINTCOINNUM_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB10AC60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPLAYERHASAPPOINTCOINNUM__CTOR_OFFSET UNITYSDK_OFFSET(0xB10AC40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPLAYERHASAPPOINTCOINNUM___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB10AC30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPLAYERHASAPPOINTCOINNUM___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB10AC50)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckPlayerHasAppointCoinNum_TypeDefinitionIndex = 6378;

	class ConfigVarCheckPlayerHasAppointCoinNum : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int64>* _checkNum; // 0x20
		::Proto::VirtualItemType _coinType; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPLAYERHASAPPOINTCOINNUM__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPLAYERHASAPPOINTCOINNUM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPLAYERHASAPPOINTCOINNUM_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPLAYERHASAPPOINTCOINNUM___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPLAYERHASAPPOINTCOINNUM___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKPLAYERHASAPPOINTCOINNUM_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
