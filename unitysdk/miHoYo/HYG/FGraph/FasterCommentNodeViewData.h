#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_FGRAPH_FASTERCOMMENTNODEVIEWDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD9A2BE0)
#define MIHOYO_HYG_FGRAPH_FASTERCOMMENTNODEVIEWDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A2B90)

namespace miHoYo::HYG::FGraph
{
	inline static constexpr unsigned int FasterCommentNodeViewData_TypeDefinitionIndex = 61139;

	class FasterCommentNodeViewData : public ::System::Object
	{
	public:
		::System::String* title; // 0x10
		::System::String* comment; // 0x18
		::System::Single commentHeight; // 0x20
		::System::Boolean dragWithChildren; // 0x24
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector2 pos; // 0x28
		::UnityEngine::Vector2 size; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FASTERCOMMENTNODEVIEWDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FASTERCOMMENTNODEVIEWDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
