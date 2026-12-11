#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARMAPRANGECLAMPED_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9E1C1D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMAPRANGECLAMPED_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9E1C490)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMAPRANGECLAMPED_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9E1C620)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMAPRANGECLAMPED__CTOR_OFFSET UNITYSDK_OFFSET(0x9E1CCD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMAPRANGECLAMPED___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9E1C1C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMAPRANGECLAMPED___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9E1CCE0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarMapRangeClamped_TypeDefinitionIndex = 23058;

	class ConfigVarMapRangeClamped : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _inRangeB; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _outRangeA; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _outRangeB; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _inRangeA; // 0x38
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _value; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMAPRANGECLAMPED__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMAPRANGECLAMPED___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMAPRANGECLAMPED_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMAPRANGECLAMPED_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMAPRANGECLAMPED_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMAPRANGECLAMPED___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
