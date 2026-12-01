#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"

#define DLDABNNLMGP__CTOR_OFFSET UNITYSDK_OFFSET(0x13272B00)

inline static constexpr unsigned int DLDABNNLMGP_TypeDefinitionIndex = 93073;

class DLDABNNLMGP : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::System::Boolean HCMJNBAFBDM; // 0x10
	::System::Boolean DAFEADEJGGK; // 0x11

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLDABNNLMGP__CTOR_OFFSET))(this);
	}
};
