#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCLOKDEPJPI;

#define DBOFOBOECLM_AAALIMPPCGI_OFFSET UNITYSDK_OFFSET(0x19A06540)
#define DBOFOBOECLM_CEGDAIPGKOB_OFFSET UNITYSDK_OFFSET(0x19A065E0)
#define DBOFOBOECLM_NDOACEMILNJ_OFFSET UNITYSDK_OFFSET(0x19A06480)
#define DBOFOBOECLM__CTOR_OFFSET UNITYSDK_OFFSET(0x19A06530)

inline static constexpr unsigned int DBOFOBOECLM_TypeDefinitionIndex = 49792;

class DBOFOBOECLM : public ::System::Object
{
public:
	::JCLOKDEPJPI* BOFCOPKNLKA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBOFOBOECLM__CTOR_OFFSET))(this);
	}

	::System::Void NDOACEMILNJ(::JCLOKDEPJPI* ABDAGPHLGCL, ::System::Boolean KCLNGJKFODL)
	{
		return ((::System::Void(*)(::PVOID, ::JCLOKDEPJPI*, ::System::Boolean))((::PBYTE)hIl2Cpp + DBOFOBOECLM_NDOACEMILNJ_OFFSET))(this, ABDAGPHLGCL, KCLNGJKFODL);
	}

	::System::Void AAALIMPPCGI(::System::Int32 ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DBOFOBOECLM_AAALIMPPCGI_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Void CEGDAIPGKOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBOFOBOECLM_CEGDAIPGKOB_OFFSET))(this);
	}
};
