#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/AnimatorUpdateMode.h"

class CGBHGMOOGEE;
namespace UnityEngine { class Animator; }

#define CGBHGMOOGEE_PKHCICDPODP_AECLHLCKOFI_OFFSET UNITYSDK_OFFSET(0x12C26FA0)
#define CGBHGMOOGEE_PKHCICDPODP_JJPCPIEMMLJ_OFFSET UNITYSDK_OFFSET(0x12C26F00)
#define CGBHGMOOGEE_PKHCICDPODP__CTOR_OFFSET UNITYSDK_OFFSET(0x12C26EF0)

inline static constexpr unsigned int CGBHGMOOGEE_PKHCICDPODP_TypeDefinitionIndex = 83259;

class CGBHGMOOGEE_PKHCICDPODP : public ::System::Object
{
public:
	::CGBHGMOOGEE* FNBOEMNMCMG; // 0x10
	::UnityEngine::Animator* OMAKEFHEICM; // 0x18
	::UnityEngine::AnimatorUpdateMode DHOACCLPOOF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGBHGMOOGEE_PKHCICDPODP__CTOR_OFFSET))(this);
	}

	::System::Void JJPCPIEMMLJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGBHGMOOGEE_PKHCICDPODP_JJPCPIEMMLJ_OFFSET))(this);
	}

	::System::Void AECLHLCKOFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGBHGMOOGEE_PKHCICDPODP_AECLHLCKOFI_OFFSET))(this);
	}
};
