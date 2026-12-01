#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class AnimationCurve; }

#define ECCFMEHIEJK_ELOLAIIGONG_OFFSET UNITYSDK_OFFSET(0x19B6DF80)
#define ECCFMEHIEJK_KFPMDCKKILE_OFFSET UNITYSDK_OFFSET(0x877000)
#define ECCFMEHIEJK_LBILDGFHPLO_OFFSET UNITYSDK_OFFSET(0x4BDBF0)

inline static constexpr unsigned int ECCFMEHIEJK_TypeDefinitionIndex = 86306;

struct alignas(8) ECCFMEHIEJK
{
	::UnityEngine::AnimationCurve* HHLCLFLFINN; // 0x10

	::System::Boolean LBILDGFHPLO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ECCFMEHIEJK_LBILDGFHPLO_OFFSET))(this);
	}

	::System::Single KFPMDCKKILE(::System::Single NBEGCDAHBFN, ::System::Single HNADDAHLIFJ, ::System::Boolean& BAOFJNDGGCL)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean&))((::PBYTE)hIl2Cpp + ECCFMEHIEJK_KFPMDCKKILE_OFFSET))(this, NBEGCDAHBFN, HNADDAHLIFJ, BAOFJNDGGCL);
	}

	static ::System::Single ELOLAIIGONG(::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single NBEGCDAHBFN, ::System::Single HNADDAHLIFJ, ::System::Boolean CIGJOLEAGAG, ::System::Boolean& BAOFJNDGGCL)
	{
		return ((::System::Single(*)(::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean&))((::PBYTE)hIl2Cpp + ECCFMEHIEJK_ELOLAIIGONG_OFFSET))(KGODOGFKCCK, NBEGCDAHBFN, HNADDAHLIFJ, CIGJOLEAGAG, BAOFJNDGGCL);
	}
};
