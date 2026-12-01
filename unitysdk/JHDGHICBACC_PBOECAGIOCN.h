#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define JHDGHICBACC_PBOECAGIOCN_BFNFIHIGLEH_OFFSET UNITYSDK_OFFSET(0x19EDCE20)
#define JHDGHICBACC_PBOECAGIOCN_NFBNKMELNJP_OFFSET UNITYSDK_OFFSET(0x19EDCE10)
#define JHDGHICBACC_PBOECAGIOCN__CTOR_OFFSET UNITYSDK_OFFSET(0x19EDCE00)

inline static constexpr unsigned int JHDGHICBACC_PBOECAGIOCN_TypeDefinitionIndex = 91635;

class JHDGHICBACC_PBOECAGIOCN : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action_1<::System::Int32>* HCJBPBDEPJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDGHICBACC_PBOECAGIOCN__CTOR_OFFSET))(this);
	}

	::System::Void NFBNKMELNJP(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_PBOECAGIOCN_NFBNKMELNJP_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void BFNFIHIGLEH(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_PBOECAGIOCN_BFNFIHIGLEH_OFFSET))(this, DLJMODDIHLD);
	}
};
