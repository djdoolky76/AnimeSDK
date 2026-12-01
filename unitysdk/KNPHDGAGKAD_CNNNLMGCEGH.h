#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class KNPHDGAGKAD;
namespace System { class Action; }

#define KNPHDGAGKAD_CNNNLMGCEGH_NDDBLGOBECC_OFFSET UNITYSDK_OFFSET(0x10BCAF00)
#define KNPHDGAGKAD_CNNNLMGCEGH_OOPJGKCHMJF_OFFSET UNITYSDK_OFFSET(0x10BCAF80)
#define KNPHDGAGKAD_CNNNLMGCEGH__CTOR_OFFSET UNITYSDK_OFFSET(0x10BCAEF0)

inline static constexpr unsigned int KNPHDGAGKAD_CNNNLMGCEGH_TypeDefinitionIndex = 82456;

class KNPHDGAGKAD_CNNNLMGCEGH : public ::System::Object
{
public:
	::KNPHDGAGKAD* FNBOEMNMCMG; // 0x10
	::System::Action* PJJCLAODKAD; // 0x18
	::System::Action* INGKPIKPCPG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPHDGAGKAD_CNNNLMGCEGH__CTOR_OFFSET))(this);
	}

	::System::Void NDDBLGOBECC(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KNPHDGAGKAD_CNNNLMGCEGH_NDDBLGOBECC_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void OOPJGKCHMJF(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KNPHDGAGKAD_CNNNLMGCEGH_OOPJGKCHMJF_OFFSET))(this, DLJMODDIHLD);
	}
};
