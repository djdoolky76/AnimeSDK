#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PMLEOBIKJAO;
namespace System { class Action; }

#define PMLEOBIKJAO_LMDELLKIEDD_HMOOGCDPICH_OFFSET UNITYSDK_OFFSET(0x13137260)
#define PMLEOBIKJAO_LMDELLKIEDD__CTOR_OFFSET UNITYSDK_OFFSET(0x13137250)

inline static constexpr unsigned int PMLEOBIKJAO_LMDELLKIEDD_TypeDefinitionIndex = 45245;

class PMLEOBIKJAO_LMDELLKIEDD : public ::System::Object
{
public:
	::System::Action* PFMDDKMKGOI; // 0x10
	::PMLEOBIKJAO* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMLEOBIKJAO_LMDELLKIEDD__CTOR_OFFSET))(this);
	}

	::System::Void HMOOGCDPICH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMLEOBIKJAO_LMDELLKIEDD_HMOOGCDPICH_OFFSET))(this);
	}
};
