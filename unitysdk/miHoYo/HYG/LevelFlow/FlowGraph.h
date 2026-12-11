#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_LEVELFLOW_FLOWGRAPH_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x89BA060)
#define MIHOYO_HYG_LEVELFLOW_FLOWGRAPH_SETID_OFFSET UNITYSDK_OFFSET(0x89BA1B0)
#define MIHOYO_HYG_LEVELFLOW_FLOWGRAPH__CTOR_OFFSET UNITYSDK_OFFSET(0x89BA000)
#define MIHOYO_HYG_LEVELFLOW_FLOWGRAPH___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x89BA050)
#define MIHOYO_HYG_LEVELFLOW_FLOWGRAPH___IFIXBASEPROXY_SETID_OFFSET UNITYSDK_OFFSET(0x89BA040)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int FlowGraph_TypeDefinitionIndex = 20042;

	class FlowGraph
	{
	public:
		::System::UInt64 id; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_FLOWGRAPH__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_SetId(::System::UInt64 BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_FLOWGRAPH___IFIXBASEPROXY_SETID_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_FLOWGRAPH___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void SetId(::System::UInt64 E7B8D0F097C08D9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_FLOWGRAPH_SETID_OFFSET))(this, E7B8D0F097C08D9A);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_FLOWGRAPH_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
