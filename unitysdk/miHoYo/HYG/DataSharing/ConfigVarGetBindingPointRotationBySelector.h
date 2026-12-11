#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"
#include "unitysdk/miHoYo/HYG/Entities/BindingPointSelector.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBINDINGPOINTROTATIONBYSELECTOR_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x856E0F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBINDINGPOINTROTATIONBYSELECTOR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x856E490)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBINDINGPOINTROTATIONBYSELECTOR_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x856E230)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBINDINGPOINTROTATIONBYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x856E220)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBINDINGPOINTROTATIONBYSELECTOR___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x856E210)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBINDINGPOINTROTATIONBYSELECTOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x856E480)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetBindingPointRotationBySelector_TypeDefinitionIndex = 28;

	class ConfigVarGetBindingPointRotationBySelector : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _guid; // 0x28
		::miHoYo::HYG::Entities::BindingPointSelector _selector; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBINDINGPOINTROTATIONBYSELECTOR__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBINDINGPOINTROTATIONBYSELECTOR_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBINDINGPOINTROTATIONBYSELECTOR___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBINDINGPOINTROTATIONBYSELECTOR_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBINDINGPOINTROTATIONBYSELECTOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBINDINGPOINTROTATIONBYSELECTOR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
