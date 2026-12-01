#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define JHDGHICBACC_NBIBFGEGDBJ_FEGGKGGPMIM_OFFSET UNITYSDK_OFFSET(0x163C2D90)
#define JHDGHICBACC_NBIBFGEGDBJ_HEHJNGJECEN_OFFSET UNITYSDK_OFFSET(0x163C2D80)
#define JHDGHICBACC_NBIBFGEGDBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x163C2D70)

inline static constexpr unsigned int JHDGHICBACC_NBIBFGEGDBJ_TypeDefinitionIndex = 91626;

class JHDGHICBACC_NBIBFGEGDBJ : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Action_1<::System::Int32>* HCJBPBDEPJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDGHICBACC_NBIBFGEGDBJ__CTOR_OFFSET))(this);
	}

	::System::Void HEHJNGJECEN(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_NBIBFGEGDBJ_HEHJNGJECEN_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void FEGGKGGPMIM(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_NBIBFGEGDBJ_FEGGKGGPMIM_OFFSET))(this, CEJDBPLDPBK);
	}
};
