#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_FGRAPH_FASTERNODEEDITORDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD9A1360)
#define MIHOYO_HYG_FGRAPH_FASTERNODEEDITORDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A13E0)

namespace miHoYo::HYG::FGraph
{
	inline static constexpr unsigned int FasterNodeEditorData_TypeDefinitionIndex = 61108;

	class FasterNodeEditorData : public ::System::Object
	{
	public:
		::System::UInt32 guid; // 0x10
		::UnityEngine::Vector2 pos; // 0x14
		::System::Byte _padding0[0x4];
		::System::String* comment; // 0x20
		::System::Single commentHeight; // 0x28
		::UnityEngine::Vector2 size; // 0x2C
		::System::Boolean foldout; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FASTERNODEEDITORDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FASTERNODEEDITORDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
