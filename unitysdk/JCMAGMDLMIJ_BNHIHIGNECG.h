#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCMAGMDLMIJ;
namespace UnityEngine { class Texture; }

#define JCMAGMDLMIJ_BNHIHIGNECG_CMJOGBMIGLE_OFFSET UNITYSDK_OFFSET(0x14862850)
#define JCMAGMDLMIJ_BNHIHIGNECG__CTOR_OFFSET UNITYSDK_OFFSET(0x14862840)

inline static constexpr unsigned int JCMAGMDLMIJ_BNHIHIGNECG_TypeDefinitionIndex = 41984;

class JCMAGMDLMIJ_BNHIHIGNECG : public ::System::Object
{
public:
	::UnityEngine::Texture* EIAEMPPPLEH; // 0x10
	::JCMAGMDLMIJ* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_BNHIHIGNECG__CTOR_OFFSET))(this);
	}

	::System::Void CMJOGBMIGLE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCMAGMDLMIJ_BNHIHIGNECG_CMJOGBMIGLE_OFFSET))(this);
	}
};
