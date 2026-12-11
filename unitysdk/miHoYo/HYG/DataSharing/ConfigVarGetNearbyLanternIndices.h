#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32Array.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYLANTERNINDICES_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB770780)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYLANTERNINDICES_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB770980)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYLANTERNINDICES_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB770350)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYLANTERNINDICES__CTOR_OFFSET UNITYSDK_OFFSET(0xB770AE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYLANTERNINDICES___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB770770)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYLANTERNINDICES___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB770970)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNearbyLanternIndices_TypeDefinitionIndex = 8698;

	class ConfigVarGetNearbyLanternIndices : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32Array
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _center; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _range; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* _activeOnly; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYLANTERNINDICES__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYLANTERNINDICES_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYLANTERNINDICES___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYLANTERNINDICES___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYLANTERNINDICES_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYLANTERNINDICES_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
