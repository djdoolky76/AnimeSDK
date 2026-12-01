#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KLEEJAOHICF;

#define KLEEJAOHICF_HAADLMKJEJO_FDBGOMALCAH_OFFSET UNITYSDK_OFFSET(0x168D00F0)
#define KLEEJAOHICF_HAADLMKJEJO_IDMBFDLHMDL_OFFSET UNITYSDK_OFFSET(0x168D0150)
#define KLEEJAOHICF_HAADLMKJEJO_KIDGEPGBFJK_OFFSET UNITYSDK_OFFSET(0x168D01B0)
#define KLEEJAOHICF_HAADLMKJEJO__CTOR_OFFSET UNITYSDK_OFFSET(0x168D00E0)

inline static constexpr unsigned int KLEEJAOHICF_HAADLMKJEJO_TypeDefinitionIndex = 56168;

class KLEEJAOHICF_HAADLMKJEJO : public ::System::Object
{
public:
	::KLEEJAOHICF* FNBOEMNMCMG; // 0x10
	::System::Int32 PHMDHAPANBN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEEJAOHICF_HAADLMKJEJO__CTOR_OFFSET))(this);
	}

	::System::Void FDBGOMALCAH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEEJAOHICF_HAADLMKJEJO_FDBGOMALCAH_OFFSET))(this);
	}

	::System::Void IDMBFDLHMDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEEJAOHICF_HAADLMKJEJO_IDMBFDLHMDL_OFFSET))(this);
	}

	::System::Void KIDGEPGBFJK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEEJAOHICF_HAADLMKJEJO_KIDGEPGBFJK_OFFSET))(this);
	}
};
