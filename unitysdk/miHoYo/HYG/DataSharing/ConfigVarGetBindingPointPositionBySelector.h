#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"
#include "unitysdk/miHoYo/HYG/Entities/BindingPointSelector.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBINDINGPOINTPOSITIONBYSELECTOR_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB395BF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBINDINGPOINTPOSITIONBYSELECTOR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB395D10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBINDINGPOINTPOSITIONBYSELECTOR_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB395E80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBINDINGPOINTPOSITIONBYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB395BD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBINDINGPOINTPOSITIONBYSELECTOR___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB395BE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBINDINGPOINTPOSITIONBYSELECTOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB395E70)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetBindingPointPositionBySelector_TypeDefinitionIndex = 7310;

	class ConfigVarGetBindingPointPositionBySelector : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _guid; // 0x28
		::miHoYo::HYG::Entities::BindingPointSelector _selector; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBINDINGPOINTPOSITIONBYSELECTOR__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBINDINGPOINTPOSITIONBYSELECTOR___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBINDINGPOINTPOSITIONBYSELECTOR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBINDINGPOINTPOSITIONBYSELECTOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBINDINGPOINTPOSITIONBYSELECTOR_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBINDINGPOINTPOSITIONBYSELECTOR_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
