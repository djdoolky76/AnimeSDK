#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

class AGJLMGNNOLG;
namespace UnityEngine { class AnimationCurve; }

#define CMJHPEKMIHP_HAICBGJDCMB_OFFSET UNITYSDK_OFFSET(0x15E96810)
#define CMJHPEKMIHP__CTOR_OFFSET UNITYSDK_OFFSET(0x15E969C0)

inline static constexpr unsigned int CMJHPEKMIHP_TypeDefinitionIndex = 45215;

class CMJHPEKMIHP : public ::System::Object
{
public:
	::UnityEngine::AnimationCurve* ACHAGPHDEEC; // 0x10
	::UnityEngine::AnimationCurve* ILFKGHFLHGD; // 0x18
	::System::Single NGGBADNDMMF; // 0x20
	::System::Single AHBOBFKPFFC; // 0x24
	::UnityEngine::Vector2 DFCANMFHNLK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMJHPEKMIHP__CTOR_OFFSET))(this);
	}

	::AGJLMGNNOLG* HAICBGJDCMB()
	{
		return ((::AGJLMGNNOLG*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMJHPEKMIHP_HAICBGJDCMB_OFFSET))(this);
	}
};
