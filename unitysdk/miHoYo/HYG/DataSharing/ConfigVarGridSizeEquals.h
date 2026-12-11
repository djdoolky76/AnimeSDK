#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGRIDSIZEEQUALS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD0873E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGRIDSIZEEQUALS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD0874C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGRIDSIZEEQUALS__CTOR_OFFSET UNITYSDK_OFFSET(0xD0872F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGRIDSIZEEQUALS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD087300)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGridSizeEquals_TypeDefinitionIndex = 17126;

	class ConfigVarGridSizeEquals
	{
	public:
		::UnityEngine::Vector2 _targetGridSize; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGRIDSIZEEQUALS__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGRIDSIZEEQUALS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGRIDSIZEEQUALS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGRIDSIZEEQUALS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
