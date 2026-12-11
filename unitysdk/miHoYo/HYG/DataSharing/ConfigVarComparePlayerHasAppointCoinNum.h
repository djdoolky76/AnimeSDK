#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/VirtualItemType.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/DataSharing/OperatorType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREPLAYERHASAPPOINTCOINNUM_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAC6F260)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREPLAYERHASAPPOINTCOINNUM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC6EEE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREPLAYERHASAPPOINTCOINNUM_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAC6F040)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREPLAYERHASAPPOINTCOINNUM__CTOR_OFFSET UNITYSDK_OFFSET(0xAC6F390)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREPLAYERHASAPPOINTCOINNUM___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAC6F250)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREPLAYERHASAPPOINTCOINNUM___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC6F380)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarComparePlayerHasAppointCoinNum_TypeDefinitionIndex = 4718;

	class ConfigVarComparePlayerHasAppointCoinNum : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int64>* _compareValue; // 0x20
		::miHoYo::HYG::DataSharing::OperatorType _operatorType; // 0x28
		::Proto::VirtualItemType _coinType; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREPLAYERHASAPPOINTCOINNUM__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREPLAYERHASAPPOINTCOINNUM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREPLAYERHASAPPOINTCOINNUM_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREPLAYERHASAPPOINTCOINNUM___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREPLAYERHASAPPOINTCOINNUM_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREPLAYERHASAPPOINTCOINNUM___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
