#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPORDERCOFFEEENTITY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA6F1FF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPORDERCOFFEEENTITY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA6F1EC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPORDERCOFFEEENTITY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA6F2110)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPORDERCOFFEEENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0xA6F1FE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPORDERCOFFEEENTITY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA6F22E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPORDERCOFFEEENTITY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA6F1EB0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCoffeeRpOrderCoffeeEntity_TypeDefinitionIndex = 25772;

	class ConfigVarCoffeeRpOrderCoffeeEntity : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _orderId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPORDERCOFFEEENTITY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPORDERCOFFEEENTITY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPORDERCOFFEEENTITY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPORDERCOFFEEENTITY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPORDERCOFFEEENTITY_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPORDERCOFFEEENTITY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
