#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_JSONGRAPH_NODEEDITORDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA0F4B30)
#define MIHOYO_HYG_JSONGRAPH_NODEEDITORDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA0F4C60)

namespace miHoYo::HYG::JsonGraph
{
	inline static constexpr unsigned int NodeEditorData_TypeDefinitionIndex = 23832;

	class NodeEditorData : public ::System::Object
	{
	public:
		::System::String* comment; // 0x10
		::System::String* guid; // 0x18
		::UnityEngine::Vector2 pos; // 0x20
		::System::Boolean locked; // 0x28
		::System::Boolean collapse; // 0x29

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_NODEEDITORDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_NODEEDITORDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
