#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISSTANDABLESOCKETTERRAINHEIGHTCONSISTENT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAD29470)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISSTANDABLESOCKETTERRAINHEIGHTCONSISTENT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD295B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISSTANDABLESOCKETTERRAINHEIGHTCONSISTENT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAD298B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISSTANDABLESOCKETTERRAINHEIGHTCONSISTENT_TRYGETTERRAINHEIGHT_OFFSET UNITYSDK_OFFSET(0xAD296D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISSTANDABLESOCKETTERRAINHEIGHTCONSISTENT__CTOR_OFFSET UNITYSDK_OFFSET(0xAD295A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISSTANDABLESOCKETTERRAINHEIGHTCONSISTENT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAD29590)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISSTANDABLESOCKETTERRAINHEIGHTCONSISTENT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD2A3A0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsStandableSocketTerrainHeightConsistent_TypeDefinitionIndex = 4990;

	class ConfigVarIsStandableSocketTerrainHeightConsistent : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		// static const ::System::Single HeightTolerance; // 0x0
		// static const ::System::Single RaycastUpOffset; // 0x0
		// static const ::System::Single RaycastDistance; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::String*>* _socketName; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSTANDABLESOCKETTERRAINHEIGHTCONSISTENT__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSTANDABLESOCKETTERRAINHEIGHTCONSISTENT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSTANDABLESOCKETTERRAINHEIGHTCONSISTENT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSTANDABLESOCKETTERRAINHEIGHTCONSISTENT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::System::Boolean TryGetTerrainHeight(::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Int32 A316621CB8DBC086, ::System::Single& FD358CE667466C93)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSTANDABLESOCKETTERRAINHEIGHTCONSISTENT_TRYGETTERRAINHEIGHT_OFFSET))(E9B0D312D0999C8E, A316621CB8DBC086, FD358CE667466C93);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSTANDABLESOCKETTERRAINHEIGHTCONSISTENT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSTANDABLESOCKETTERRAINHEIGHTCONSISTENT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
