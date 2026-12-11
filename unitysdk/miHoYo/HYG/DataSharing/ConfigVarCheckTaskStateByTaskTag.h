#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NewTaskState.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATEBYTASKTAG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8B74E50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATEBYTASKTAG_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8B74F90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATEBYTASKTAG__CTOR_OFFSET UNITYSDK_OFFSET(0x8B74F80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATEBYTASKTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8B75040)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckTaskStateByTaskTag_TypeDefinitionIndex = 20607;

	class ConfigVarCheckTaskStateByTaskTag : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::UInt32 _taskTag; // 0x20
		::NewTaskState _targetState; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATEBYTASKTAG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATEBYTASKTAG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATEBYTASKTAG_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATEBYTASKTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
