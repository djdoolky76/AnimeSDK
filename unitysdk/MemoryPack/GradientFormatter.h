#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace UnityEngine { class Gradient; }

#define MEMORYPACK_GRADIENTFORMATTER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x13D12890)
#define MEMORYPACK_GRADIENTFORMATTER__CTOR_OFFSET UNITYSDK_OFFSET(0x13D12A30)

namespace MemoryPack
{
	inline static constexpr unsigned int GradientFormatter_TypeDefinitionIndex = 61692;

	class GradientFormatter
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_GRADIENTFORMATTER__CTOR_OFFSET))(this);
		}

		::System::Void Deserialize(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::UnityEngine::Gradient*& E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::UnityEngine::Gradient*&))((::PBYTE)hIl2Cpp + MEMORYPACK_GRADIENTFORMATTER_DESERIALIZE_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
		}
	};
}
