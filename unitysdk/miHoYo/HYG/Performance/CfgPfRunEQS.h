#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/miHoYo/HYG/Performance/CfgPfRunQueryBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG { class EntityQueryConfig; }
namespace miHoYo::HYG::Performance { class RuntimePerformNode; }

#define MIHOYO_HYG_PERFORMANCE_CFGPFRUNEQS_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xC2C6E40)
#define MIHOYO_HYG_PERFORMANCE_CFGPFRUNEQS_GET_CONFIGPATH_OFFSET UNITYSDK_OFFSET(0xC2C7080)
#define MIHOYO_HYG_PERFORMANCE_CFGPFRUNEQS_GET_KEY_OFFSET UNITYSDK_OFFSET(0xC2C7070)
#define MIHOYO_HYG_PERFORMANCE_CFGPFRUNEQS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC2C6F30)
#define MIHOYO_HYG_PERFORMANCE_CFGPFRUNEQS__CTOR_OFFSET UNITYSDK_OFFSET(0xC2C6E30)
#define MIHOYO_HYG_PERFORMANCE_CFGPFRUNEQS___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xC2C7050)
#define MIHOYO_HYG_PERFORMANCE_CFGPFRUNEQS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC2C7060)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CfgPfRunEQS_TypeDefinitionIndex = 12184;

	class CfgPfRunEQS : public ::miHoYo::HYG::Performance::CfgPfRunQueryBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey key; // 0xA0
		::miHoYo::JsonPicker_1<::miHoYo::HYG::EntityQueryConfig*>* queryConfig; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPFRUNEQS__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPFRUNEQS_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPFRUNEQS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPFRUNEQS___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPFRUNEQS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::DataSharing::BlackboardSelectKey get_Key()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardSelectKey(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPFRUNEQS_GET_KEY_OFFSET))(this);
		}

		::System::String* get_ConfigPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPFRUNEQS_GET_CONFIGPATH_OFFSET))(this);
		}
	};
}
