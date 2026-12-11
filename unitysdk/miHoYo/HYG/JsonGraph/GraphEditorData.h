#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::JsonGraph { class NodeEditorData; }

#define MIHOYO_HYG_JSONGRAPH_GRAPHEDITORDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB146FC0)
#define MIHOYO_HYG_JSONGRAPH_GRAPHEDITORDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB146FB0)

namespace miHoYo::HYG::JsonGraph
{
	inline static constexpr unsigned int GraphEditorData_TypeDefinitionIndex = 6471;

	class GraphEditorData : public ::System::Object
	{
	public:
		::System::String* comment; // 0x10
		::Il2CppArray<::System::Int32>* danglingIndexes; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::JsonGraph::NodeEditorData*>* nodeInfos; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_GRAPHEDITORDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_GRAPHEDITORDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
