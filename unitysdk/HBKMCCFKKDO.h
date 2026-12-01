#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AGJLMGNNOLG;
namespace UnityEngine { class AnimationCurve; }

#define HBKMCCFKKDO_HAICBGJDCMB_OFFSET UNITYSDK_OFFSET(0x17E322B0)
#define HBKMCCFKKDO__CTOR_OFFSET UNITYSDK_OFFSET(0x17E32360)

inline static constexpr unsigned int HBKMCCFKKDO_TypeDefinitionIndex = 76745;

class HBKMCCFKKDO : public ::System::Object
{
public:
	::UnityEngine::AnimationCurve* CFLAECFOIJP; // 0x10
	::UnityEngine::AnimationCurve* ACHAGPHDEEC; // 0x18
	::UnityEngine::AnimationCurve* CJGFJBEOGJJ; // 0x20
	::UnityEngine::AnimationCurve* ILFKGHFLHGD; // 0x28
	::System::Single AHBOBFKPFFC; // 0x30
	::System::Single HDCKBEBPAJA; // 0x34
	::System::Single NGGBADNDMMF; // 0x38
	::System::Single DMKNLLIBBLD; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBKMCCFKKDO__CTOR_OFFSET))(this);
	}

	::AGJLMGNNOLG* HAICBGJDCMB()
	{
		return ((::AGJLMGNNOLG*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBKMCCFKKDO_HAICBGJDCMB_OFFSET))(this);
	}
};
