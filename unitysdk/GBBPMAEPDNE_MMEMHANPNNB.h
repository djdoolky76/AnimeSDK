#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GBBPMAEPDNE;
namespace UnityEngine { class AnimationCurve; }

#define GBBPMAEPDNE_MMEMHANPNNB__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFEB240)

inline static constexpr unsigned int GBBPMAEPDNE_MMEMHANPNNB_TypeDefinitionIndex = 84159;

class GBBPMAEPDNE_MMEMHANPNNB : public ::System::Object
{
public:
	::GBBPMAEPDNE* FNBOEMNMCMG; // 0x10
	::UnityEngine::AnimationCurve* KGODOGFKCCK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_MMEMHANPNNB__CTOR_OFFSET))(this);
	}
};
