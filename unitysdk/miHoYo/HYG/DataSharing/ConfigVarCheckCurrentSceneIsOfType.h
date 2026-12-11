#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/GameSceneType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKCURRENTSCENEISOFTYPE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA083CA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKCURRENTSCENEISOFTYPE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA083D50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKCURRENTSCENEISOFTYPE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA083E70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKCURRENTSCENEISOFTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0xA083BF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKCURRENTSCENEISOFTYPE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA083C00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKCURRENTSCENEISOFTYPE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA083D40)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckCurrentSceneIsOfType_TypeDefinitionIndex = 2543;

	class ConfigVarCheckCurrentSceneIsOfType : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::GameSceneType _sceneType; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKCURRENTSCENEISOFTYPE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKCURRENTSCENEISOFTYPE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKCURRENTSCENEISOFTYPE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKCURRENTSCENEISOFTYPE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKCURRENTSCENEISOFTYPE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKCURRENTSCENEISOFTYPE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
