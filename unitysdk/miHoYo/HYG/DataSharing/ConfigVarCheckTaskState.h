#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NewTaskState.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA4CD3A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA4CD250)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA4CD4C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0xA4CD390)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA4CD670)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA4CD240)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckTaskState_TypeDefinitionIndex = 25104;

	class ConfigVarCheckTaskState : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _taskID; // 0x20
		::NewTaskState _targetState; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTASKSTATE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
