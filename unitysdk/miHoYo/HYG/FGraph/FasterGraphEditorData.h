#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::FGraph { class FasterCommentNodeViewData; }
namespace miHoYo::HYG::FGraph { class FasterNodeEditorData; }

#define MIHOYO_HYG_FGRAPH_FASTERGRAPHEDITORDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD9A5030)
#define MIHOYO_HYG_FGRAPH_FASTERGRAPHEDITORDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A50B0)

namespace miHoYo::HYG::FGraph
{
	inline static constexpr unsigned int FasterGraphEditorData_TypeDefinitionIndex = 61165;

	class FasterGraphEditorData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterNodeEditorData*>* nodes; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterCommentNodeViewData*>* commentNodeViews; // 0x18
		::System::String* comment; // 0x20
		::UnityEngine::Vector2 position; // 0x28
		::System::Single scale; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FASTERGRAPHEDITORDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FASTERGRAPHEDITORDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
