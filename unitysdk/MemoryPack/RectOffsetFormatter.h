#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace UnityEngine { class RectOffset; }

#define MEMORYPACK_RECTOFFSETFORMATTER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x13D126D0)
#define MEMORYPACK_RECTOFFSETFORMATTER__CTOR_OFFSET UNITYSDK_OFFSET(0x13D126C0)

namespace MemoryPack
{
	inline static constexpr unsigned int RectOffsetFormatter_TypeDefinitionIndex = 61691;

	class RectOffsetFormatter
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_RECTOFFSETFORMATTER__CTOR_OFFSET))(this);
		}

		::System::Void Deserialize(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::UnityEngine::RectOffset*& E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::UnityEngine::RectOffset*&))((::PBYTE)hIl2Cpp + MEMORYPACK_RECTOFFSETFORMATTER_DESERIALIZE_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
		}
	};
}
