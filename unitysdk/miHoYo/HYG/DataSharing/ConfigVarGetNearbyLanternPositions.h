#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3Array.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYLANTERNPOSITIONS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC8D7230)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYLANTERNPOSITIONS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC8D70C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYLANTERNPOSITIONS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC8D7420)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYLANTERNPOSITIONS__CTOR_OFFSET UNITYSDK_OFFSET(0xC8D70B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYLANTERNPOSITIONS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC8D7220)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYLANTERNPOSITIONS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC8D7840)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNearbyLanternPositions_TypeDefinitionIndex = 14755;

	class ConfigVarGetNearbyLanternPositions : public ::miHoYo::HYG::DataSharing::ConfigVarVector3Array
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _range; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _center; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* _activeOnly; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYLANTERNPOSITIONS__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYLANTERNPOSITIONS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYLANTERNPOSITIONS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYLANTERNPOSITIONS_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYLANTERNPOSITIONS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYLANTERNPOSITIONS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
