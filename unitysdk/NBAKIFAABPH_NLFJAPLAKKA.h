#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class AnimationCurve; }

#define NBAKIFAABPH_NLFJAPLAKKA_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1618D310)
#define NBAKIFAABPH_NLFJAPLAKKA__CTOR_OFFSET UNITYSDK_OFFSET(0x1618D300)

inline static constexpr unsigned int NBAKIFAABPH_NLFJAPLAKKA_TypeDefinitionIndex = 85295;

class NBAKIFAABPH_NLFJAPLAKKA : public ::System::Object
{
public:
	::UnityEngine::AnimationCurve* KGODOGFKCCK; // 0x10
	::System::Single HNADDAHLIFJ; // 0x18
	::System::Single JMAPMNEBDEO; // 0x1C
	::System::Single JCNPBHNNIJB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBAKIFAABPH_NLFJAPLAKKA__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBAKIFAABPH_NLFJAPLAKKA_OCBKAGJIFII_OFFSET))(this);
	}
};
