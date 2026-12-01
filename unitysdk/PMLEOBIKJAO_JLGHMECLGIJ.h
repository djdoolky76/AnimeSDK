#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PMLEOBIKJAO;
namespace System { class Action; }

#define PMLEOBIKJAO_JLGHMECLGIJ_GMDHENBNIDI_OFFSET UNITYSDK_OFFSET(0x18E75400)
#define PMLEOBIKJAO_JLGHMECLGIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18E753F0)

inline static constexpr unsigned int PMLEOBIKJAO_JLGHMECLGIJ_TypeDefinitionIndex = 45246;

class PMLEOBIKJAO_JLGHMECLGIJ : public ::System::Object
{
public:
	::PMLEOBIKJAO* FNBOEMNMCMG; // 0x10
	::System::Action* PFMDDKMKGOI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMLEOBIKJAO_JLGHMECLGIJ__CTOR_OFFSET))(this);
	}

	::System::Void GMDHENBNIDI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMLEOBIKJAO_JLGHMECLGIJ_GMDHENBNIDI_OFFSET))(this);
	}
};
