#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class AnimationCurve; }

#define EDHDFCNNCGH_BGFLBHBCFNG_OFFSET UNITYSDK_OFFSET(0x1555FA90)
#define EDHDFCNNCGH_IBHANDJNABN_OFFSET UNITYSDK_OFFSET(0x1555F870)
#define EDHDFCNNCGH__CTOR_OFFSET UNITYSDK_OFFSET(0x1555F860)

inline static constexpr unsigned int EDHDFCNNCGH_TypeDefinitionIndex = 51296;

class EDHDFCNNCGH : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHDFCNNCGH__CTOR_OFFSET))(this);
	}

	static ::System::Single IBHANDJNABN(::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single HNKPIJBBEMN, ::System::Single GOGJODBCPHH, ::System::Single LFNGCGMMHGK, ::System::Single PMPIOINMBNI)
	{
		return ((::System::Single(*)(::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + EDHDFCNNCGH_IBHANDJNABN_OFFSET))(KGODOGFKCCK, HNKPIJBBEMN, GOGJODBCPHH, LFNGCGMMHGK, PMPIOINMBNI);
	}

	static ::System::Single BGFLBHBCFNG(::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single NBEGCDAHBFN)
	{
		return ((::System::Single(*)(::UnityEngine::AnimationCurve*, ::System::Single))((::PBYTE)hIl2Cpp + EDHDFCNNCGH_BGFLBHBCFNG_OFFSET))(KGODOGFKCCK, NBEGCDAHBFN);
	}
};
