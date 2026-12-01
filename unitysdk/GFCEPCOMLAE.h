#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine { class GameObject; }

#define GFCEPCOMLAE_LFCIIGEBLMJ_OFFSET UNITYSDK_OFFSET(0x1C631B00)
#define GFCEPCOMLAE_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1C631C50)
#define GFCEPCOMLAE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C631AC0)

inline static constexpr unsigned int GFCEPCOMLAE_TypeDefinitionIndex = 74229;

class GFCEPCOMLAE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCEPCOMLAE__CTOR_OFFSET))(this);
	}

	::UnityEngine::GameObject* LFCIIGEBLMJ()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCEPCOMLAE_LFCIIGEBLMJ_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCEPCOMLAE_OCBKAGJIFII_OFFSET))(this);
	}
};
