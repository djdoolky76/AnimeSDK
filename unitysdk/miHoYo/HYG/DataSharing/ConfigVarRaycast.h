#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/QueryTriggerInteraction.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/LayerMaskDefine.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARRAYCAST_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA8854C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARRAYCAST_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA885340)
#define MIHOYO_HYG_DATASHARING_CONFIGVARRAYCAST_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA885660)
#define MIHOYO_HYG_DATASHARING_CONFIGVARRAYCAST__CTOR_OFFSET UNITYSDK_OFFSET(0xA885650)
#define MIHOYO_HYG_DATASHARING_CONFIGVARRAYCAST___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA8854B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARRAYCAST___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA885330)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarRaycast_TypeDefinitionIndex = 3353;

	class ConfigVarRaycast : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _start; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _end; // 0x28
		::UnityEngine::QueryTriggerInteraction _queryTriggerInteraction; // 0x30
		::miHoYo::LayerMaskDefine _layerMask; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARRAYCAST__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARRAYCAST___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARRAYCAST___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARRAYCAST_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARRAYCAST_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARRAYCAST_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
