#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector2.h"
#include "unitysdk/miHoYo/HYG/PlaneSrcType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARWORLDPOSITIONTOENTITYCELLPOINTBYSRC_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB3F5FE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARWORLDPOSITIONTOENTITYCELLPOINTBYSRC_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3F5E40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARWORLDPOSITIONTOENTITYCELLPOINTBYSRC_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB3F6240)
#define MIHOYO_HYG_DATASHARING_CONFIGVARWORLDPOSITIONTOENTITYCELLPOINTBYSRC__CTOR_OFFSET UNITYSDK_OFFSET(0xB3F5FD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARWORLDPOSITIONTOENTITYCELLPOINTBYSRC___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB3F6230)
#define MIHOYO_HYG_DATASHARING_CONFIGVARWORLDPOSITIONTOENTITYCELLPOINTBYSRC___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3F5E30)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarWorldPositionToEntityCellPointBySrc_TypeDefinitionIndex = 7466;

	class ConfigVarWorldPositionToEntityCellPointBySrc : public ::miHoYo::HYG::DataSharing::ConfigVarVector2
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _planeEntityGuid; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _worldPosition; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* _convertToRelativeCell; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _planeId; // 0x38
		::miHoYo::HYG::PlaneSrcType _planeSrc; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARWORLDPOSITIONTOENTITYCELLPOINTBYSRC__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARWORLDPOSITIONTOENTITYCELLPOINTBYSRC___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARWORLDPOSITIONTOENTITYCELLPOINTBYSRC_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARWORLDPOSITIONTOENTITYCELLPOINTBYSRC___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARWORLDPOSITIONTOENTITYCELLPOINTBYSRC_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARWORLDPOSITIONTOENTITYCELLPOINTBYSRC_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
