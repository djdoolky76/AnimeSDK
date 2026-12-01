#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

class AGJLMGNNOLG;
namespace UnityEngine { class AnimationCurve; }

#define FKCPDLPCNFG_HAICBGJDCMB_OFFSET UNITYSDK_OFFSET(0x1BFCB6D0)
#define FKCPDLPCNFG__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFCB830)

inline static constexpr unsigned int FKCPDLPCNFG_TypeDefinitionIndex = 73017;

class FKCPDLPCNFG : public ::System::Object
{
public:
	::UnityEngine::AnimationCurve* ACHAGPHDEEC; // 0x10
	::UnityEngine::AnimationCurve* ILFKGHFLHGD; // 0x18
	::System::Single AHBOBFKPFFC; // 0x20
	::System::Single NGGBADNDMMF; // 0x24
	::UnityEngine::Vector2 DFCANMFHNLK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKCPDLPCNFG__CTOR_OFFSET))(this);
	}

	::AGJLMGNNOLG* HAICBGJDCMB()
	{
		return ((::AGJLMGNNOLG*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKCPDLPCNFG_HAICBGJDCMB_OFFSET))(this);
	}
};
