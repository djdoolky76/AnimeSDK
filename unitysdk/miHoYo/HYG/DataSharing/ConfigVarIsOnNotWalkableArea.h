#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISONNOTWALKABLEAREA_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD485BC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISONNOTWALKABLEAREA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD485A70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISONNOTWALKABLEAREA_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD485D60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISONNOTWALKABLEAREA__CTOR_OFFSET UNITYSDK_OFFSET(0xD485D50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISONNOTWALKABLEAREA___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD485BB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISONNOTWALKABLEAREA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD485A60)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsOnNotWalkableArea_TypeDefinitionIndex = 18612;

	class ConfigVarIsOnNotWalkableArea : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _position; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _maxDistance; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISONNOTWALKABLEAREA__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISONNOTWALKABLEAREA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISONNOTWALKABLEAREA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISONNOTWALKABLEAREA___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISONNOTWALKABLEAREA_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISONNOTWALKABLEAREA_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
