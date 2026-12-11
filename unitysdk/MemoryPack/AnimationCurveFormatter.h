#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace UnityEngine { class AnimationCurve; }

#define MEMORYPACK_ANIMATIONCURVEFORMATTER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x13D12530)
#define MEMORYPACK_ANIMATIONCURVEFORMATTER__CTOR_OFFSET UNITYSDK_OFFSET(0x13D12520)

namespace MemoryPack
{
	inline static constexpr unsigned int AnimationCurveFormatter_TypeDefinitionIndex = 61690;

	class AnimationCurveFormatter
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMORYPACK_ANIMATIONCURVEFORMATTER__CTOR_OFFSET))(this);
		}

		::System::Void Deserialize(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::UnityEngine::AnimationCurve*& E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::UnityEngine::AnimationCurve*&))((::PBYTE)hIl2Cpp + MEMORYPACK_ANIMATIONCURVEFORMATTER_DESERIALIZE_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
		}
	};
}
