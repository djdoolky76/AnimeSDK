#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace UnityEngine { class AnimationCurve; }

#define A7A91ACF462CD33A_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x8E1A900)
#define A7A91ACF462CD33A__CTOR_OFFSET UNITYSDK_OFFSET(0x8E1AED0)

inline static constexpr unsigned int A7A91ACF462CD33A_TypeDefinitionIndex = 21421;

class A7A91ACF462CD33A
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A7A91ACF462CD33A__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::UnityEngine::AnimationCurve*& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::UnityEngine::AnimationCurve*&))((::PBYTE)hIl2Cpp + A7A91ACF462CD33A_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
