#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARMAPNORMALIZEDSCOREBYBESTDISTANCE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC355430)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMAPNORMALIZEDSCOREBYBESTDISTANCE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC3552B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMAPNORMALIZEDSCOREBYBESTDISTANCE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC354D30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMAPNORMALIZEDSCOREBYBESTDISTANCE__CTOR_OFFSET UNITYSDK_OFFSET(0xC354D20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMAPNORMALIZEDSCOREBYBESTDISTANCE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC355690)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMAPNORMALIZEDSCOREBYBESTDISTANCE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC355680)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarMapNormalizedScoreByBestDistance_TypeDefinitionIndex = 12357;

	class ConfigVarMapNormalizedScoreByBestDistance : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _max; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _min; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _best; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _x; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMAPNORMALIZEDSCOREBYBESTDISTANCE__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMAPNORMALIZEDSCOREBYBESTDISTANCE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMAPNORMALIZEDSCOREBYBESTDISTANCE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMAPNORMALIZEDSCOREBYBESTDISTANCE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMAPNORMALIZEDSCOREBYBESTDISTANCE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMAPNORMALIZEDSCOREBYBESTDISTANCE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
