#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETACTUALPRIORITYSCORE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAD0ED70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETACTUALPRIORITYSCORE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD0EF90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETACTUALPRIORITYSCORE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAD0F0F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETACTUALPRIORITYSCORE__CTOR_OFFSET UNITYSDK_OFFSET(0xAD0EF70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETACTUALPRIORITYSCORE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAD0EF60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETACTUALPRIORITYSCORE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD0EF80)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetActualPriorityScore_TypeDefinitionIndex = 4958;

	class ConfigVarGetActualPriorityScore : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _DynamicPriority; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _StaticPriority; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _caller; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETACTUALPRIORITYSCORE__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETACTUALPRIORITYSCORE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETACTUALPRIORITYSCORE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETACTUALPRIORITYSCORE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETACTUALPRIORITYSCORE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETACTUALPRIORITYSCORE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
