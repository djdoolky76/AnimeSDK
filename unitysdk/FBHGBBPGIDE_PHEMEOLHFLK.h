#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FBHGBBPGIDE;
namespace UnityEngine { class AnimationCurve; }

#define FBHGBBPGIDE_PHEMEOLHFLK_CHDFOCMDPIG_OFFSET UNITYSDK_OFFSET(0x184C2410)
#define FBHGBBPGIDE_PHEMEOLHFLK_IKNLLBMHIKF_OFFSET UNITYSDK_OFFSET(0x184C22F0)
#define FBHGBBPGIDE_PHEMEOLHFLK__CTOR_OFFSET UNITYSDK_OFFSET(0x184C22E0)

inline static constexpr unsigned int FBHGBBPGIDE_PHEMEOLHFLK_TypeDefinitionIndex = 82474;

class FBHGBBPGIDE_PHEMEOLHFLK : public ::System::Object
{
public:
	::UnityEngine::AnimationCurve* FJOKAMKNNHH; // 0x10
	::FBHGBBPGIDE* FNBOEMNMCMG; // 0x18
	::System::Single ADKEFHLBEJJ; // 0x20
	::System::Single LMEIBIEJJFK; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_PHEMEOLHFLK__CTOR_OFFSET))(this);
	}

	::System::Void IKNLLBMHIKF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_PHEMEOLHFLK_IKNLLBMHIKF_OFFSET))(this);
	}

	::System::Void CHDFOCMDPIG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_PHEMEOLHFLK_CHDFOCMDPIG_OFFSET))(this);
	}
};
