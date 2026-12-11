#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class AC21C7896C12C352;
class EF44C7C3B9550D5C;
namespace System { class String; }

#define MIHOYO_HYG_FGRAPH_FASTERGRAPHEDGE_CREATENEWEDGE_OFFSET UNITYSDK_OFFSET(0xD9A4B70)
#define MIHOYO_HYG_FGRAPH_FASTERGRAPHEDGE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD9A4B10)
#define MIHOYO_HYG_FGRAPH_FASTERGRAPHEDGE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD9A4B00)
#define MIHOYO_HYG_FGRAPH_FASTERGRAPHEDGE__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A4AF0)

namespace miHoYo::HYG::FGraph
{
	inline static constexpr unsigned int FasterGraphEdge_TypeDefinitionIndex = 61159;

	class FasterGraphEdge : public ::System::Object
	{
	public:
		::System::UInt32 inputPort; // 0x10
		::System::UInt32 outputPort; // 0x14
		::System::String* castHint; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FASTERGRAPHEDGE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::UInt32 B0F114F7A1FC01A9, ::System::UInt32 F2BB93CFEF721C8D)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FASTERGRAPHEDGE__CTOR_1_OFFSET))(this, B0F114F7A1FC01A9, F2BB93CFEF721C8D);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FASTERGRAPHEDGE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::miHoYo::HYG::FGraph::FasterGraphEdge* CreateNewEdge(::EF44C7C3B9550D5C* B9480CA17D5C4EE5, ::AC21C7896C12C352* E530823F3CD0210A, ::AC21C7896C12C352* B2550A661942A5B0)
		{
			return ((::miHoYo::HYG::FGraph::FasterGraphEdge*(*)(::EF44C7C3B9550D5C*, ::AC21C7896C12C352*, ::AC21C7896C12C352*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FASTERGRAPHEDGE_CREATENEWEDGE_OFFSET))(B9480CA17D5C4EE5, E530823F3CD0210A, B2550A661942A5B0);
		}
	};
}
