#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBLLMMMIDJC.h"

namespace UnityEngine { class Animator; }

#define JMOMPNKOEEB_JCHMBJLOPFN_OFFSET UNITYSDK_OFFSET(0x19EE9900)
#define JMOMPNKOEEB_LCGBMLAANHK_OFFSET UNITYSDK_OFFSET(0x19EE9730)
#define JMOMPNKOEEB__CTOR_OFFSET UNITYSDK_OFFSET(0x19EE98F0)

inline static constexpr unsigned int JMOMPNKOEEB_TypeDefinitionIndex = 70913;

class JMOMPNKOEEB : public ::GBLLMMMIDJC
{
public:
	::UnityEngine::Animator* OMAKEFHEICM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMOMPNKOEEB__CTOR_OFFSET))(this);
	}

	::System::Void LCGBMLAANHK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMOMPNKOEEB_LCGBMLAANHK_OFFSET))(this);
	}

	::System::Void JCHMBJLOPFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMOMPNKOEEB_JCHMBJLOPFN_OFFSET))(this);
	}
};
