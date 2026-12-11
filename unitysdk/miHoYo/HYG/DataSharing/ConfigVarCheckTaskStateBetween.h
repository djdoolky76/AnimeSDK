#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NewTaskState.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATEBETWEEN_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x98453E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATEBETWEEN_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x98451D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATEBETWEEN_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9845480)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATEBETWEEN__CTOR_OFFSET UNITYSDK_OFFSET(0x9845330)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATEBETWEEN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9845340)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATEBETWEEN___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x98451C0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckTaskStateBetween_TypeDefinitionIndex = 21811;

	class ConfigVarCheckTaskStateBetween : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::NewTaskState _startState; // 0x20
		::System::UInt32 _startTaskID; // 0x24
		::NewTaskState _endState; // 0x28
		::System::UInt32 _endTaskId; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATEBETWEEN__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATEBETWEEN___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATEBETWEEN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATEBETWEEN_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATEBETWEEN_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATEBETWEEN_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
