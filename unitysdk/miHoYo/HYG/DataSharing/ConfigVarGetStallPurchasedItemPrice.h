#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSTALLPURCHASEDITEMPRICE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC4ACF30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSTALLPURCHASEDITEMPRICE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC4AD0D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSTALLPURCHASEDITEMPRICE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC4AD220)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSTALLPURCHASEDITEMPRICE__CTOR_OFFSET UNITYSDK_OFFSET(0xC4AD210)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSTALLPURCHASEDITEMPRICE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC4ACF20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSTALLPURCHASEDITEMPRICE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC4AD0C0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetStallPurchasedItemPrice_TypeDefinitionIndex = 13078;

	class ConfigVarGetStallPurchasedItemPrice : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _target; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _soldIndex; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSTALLPURCHASEDITEMPRICE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSTALLPURCHASEDITEMPRICE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSTALLPURCHASEDITEMPRICE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSTALLPURCHASEDITEMPRICE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSTALLPURCHASEDITEMPRICE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSTALLPURCHASEDITEMPRICE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
