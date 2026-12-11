#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHSEATSLOT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x864B910)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHSEATSLOT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x864B7A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHSEATSLOT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x864BB00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHSEATSLOT__CTOR_OFFSET UNITYSDK_OFFSET(0x864BF10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHSEATSLOT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x864B900)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHSEATSLOT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x864B790)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCanInteractWithSeatSlot_TypeDefinitionIndex = 284;

	class ConfigVarCanInteractWithSeatSlot : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _seatSlotId; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _seat; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _caller; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHSEATSLOT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHSEATSLOT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHSEATSLOT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHSEATSLOT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHSEATSLOT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTWITHSEATSLOT_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
