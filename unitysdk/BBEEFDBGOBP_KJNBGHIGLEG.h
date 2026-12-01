#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PAAIINNMIHM_GCPIKIAMLOC.h"

class BBEEFDBGOBP;
namespace MoleMole { class UIBranchingStoriesBondBoxSelectPopWindowController_Context; }

#define BBEEFDBGOBP_KJNBGHIGLEG_GOPCEDJIBIC_OFFSET UNITYSDK_OFFSET(0x146EDA10)
#define BBEEFDBGOBP_KJNBGHIGLEG_IPHENFFLLDO_OFFSET UNITYSDK_OFFSET(0x146EDCD0)
#define BBEEFDBGOBP_KJNBGHIGLEG__CTOR_OFFSET UNITYSDK_OFFSET(0x146EDA00)

inline static constexpr unsigned int BBEEFDBGOBP_KJNBGHIGLEG_TypeDefinitionIndex = 68398;

class BBEEFDBGOBP_KJNBGHIGLEG : public ::System::Object
{
public:
	::BBEEFDBGOBP* FNBOEMNMCMG; // 0x10
	::MoleMole::UIBranchingStoriesBondBoxSelectPopWindowController_Context* JFOCNGJBBPF; // 0x18
	::System::Int32 POHNJGLLFEO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBEEFDBGOBP_KJNBGHIGLEG__CTOR_OFFSET))(this);
	}

	::System::Void GOPCEDJIBIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBEEFDBGOBP_KJNBGHIGLEG_GOPCEDJIBIC_OFFSET))(this);
	}

	::System::Boolean IPHENFFLLDO(::PAAIINNMIHM_GCPIKIAMLOC NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::PAAIINNMIHM_GCPIKIAMLOC))((::PBYTE)hIl2Cpp + BBEEFDBGOBP_KJNBGHIGLEG_IPHENFFLLDO_OFFSET))(this, NLIGAOIEMNM);
	}
};
