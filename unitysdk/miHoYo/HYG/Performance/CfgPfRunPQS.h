#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/miHoYo/HYG/Performance/CfgPfRunQueryBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG { class PointQueryConfig; }
namespace miHoYo::HYG::Performance { class RuntimePerformNode; }

#define MIHOYO_HYG_PERFORMANCE_CFGPFRUNPQS_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xCABB470)
#define MIHOYO_HYG_PERFORMANCE_CFGPFRUNPQS_GET_CONFIGPATH_OFFSET UNITYSDK_OFFSET(0xCABB320)
#define MIHOYO_HYG_PERFORMANCE_CFGPFRUNPQS_GET_KEY_OFFSET UNITYSDK_OFFSET(0xCABB560)
#define MIHOYO_HYG_PERFORMANCE_CFGPFRUNPQS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCABB340)
#define MIHOYO_HYG_PERFORMANCE_CFGPFRUNPQS__CTOR_OFFSET UNITYSDK_OFFSET(0xCABB460)
#define MIHOYO_HYG_PERFORMANCE_CFGPFRUNPQS___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xCABB570)
#define MIHOYO_HYG_PERFORMANCE_CFGPFRUNPQS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCABB310)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CfgPfRunPQS_TypeDefinitionIndex = 1641;

	class CfgPfRunPQS : public ::miHoYo::HYG::Performance::CfgPfRunQueryBase
	{
	public:
		::miHoYo::JsonPicker_1<::miHoYo::HYG::PointQueryConfig*>* queryConfig; // 0xA0
		::miHoYo::HYG::DataSharing::BlackboardSelectKey key; // 0xA8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPFRUNPQS__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPFRUNPQS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::String* get_ConfigPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPFRUNPQS_GET_CONFIGPATH_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPFRUNPQS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPFRUNPQS_CREATERUNTIME_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::BlackboardSelectKey get_Key()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardSelectKey(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPFRUNPQS_GET_KEY_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPFRUNPQS___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}
	};
}
