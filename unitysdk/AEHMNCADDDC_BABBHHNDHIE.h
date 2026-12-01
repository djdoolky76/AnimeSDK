#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define AEHMNCADDDC_BABBHHNDHIE_KKHKNINAAHC_OFFSET UNITYSDK_OFFSET(0x144A86C0)
#define AEHMNCADDDC_BABBHHNDHIE__CTOR_OFFSET UNITYSDK_OFFSET(0x144A86B0)

inline static constexpr unsigned int AEHMNCADDDC_BABBHHNDHIE_TypeDefinitionIndex = 47802;

class AEHMNCADDDC_BABBHHNDHIE : public ::System::Object
{
public:
	::System::Action* DLJMODDIHLD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEHMNCADDDC_BABBHHNDHIE__CTOR_OFFSET))(this);
	}

	::System::Void KKHKNINAAHC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEHMNCADDDC_BABBHHNDHIE_KKHKNINAAHC_OFFSET))(this);
	}
};
