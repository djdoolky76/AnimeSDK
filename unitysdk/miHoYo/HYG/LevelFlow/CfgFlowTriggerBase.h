#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/LevelFlow/CfgFlowBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_LEVELFLOW_CFGFLOWTRIGGERBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBF2C610)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWTRIGGERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xBF2C5C0)
#define MIHOYO_HYG_LEVELFLOW_CFGFLOWTRIGGERBASE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBF2C600)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int CfgFlowTriggerBase_TypeDefinitionIndex = 11152;

	class CfgFlowTriggerBase : public ::miHoYo::HYG::LevelFlow::CfgFlowBase
	{
	public:
		::System::Boolean repeat; // 0x60
		::System::Boolean defaultActive; // 0x61

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWTRIGGERBASE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWTRIGGERBASE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGFLOWTRIGGERBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
