#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define JHDGHICBACC_MLBEBKPEKGK_OENLCODCEKP_OFFSET UNITYSDK_OFFSET(0x147163F0)
#define JHDGHICBACC_MLBEBKPEKGK_PEFBKCDJAAP_OFFSET UNITYSDK_OFFSET(0x14716300)
#define JHDGHICBACC_MLBEBKPEKGK__CTOR_OFFSET UNITYSDK_OFFSET(0x147162F0)

inline static constexpr unsigned int JHDGHICBACC_MLBEBKPEKGK_TypeDefinitionIndex = 91637;

class JHDGHICBACC_MLBEBKPEKGK : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* HCJBPBDEPJK; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDGHICBACC_MLBEBKPEKGK__CTOR_OFFSET))(this);
	}

	::System::Void PEFBKCDJAAP(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_MLBEBKPEKGK_PEFBKCDJAAP_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void OENLCODCEKP(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_MLBEBKPEKGK_OENLCODCEKP_OFFSET))(this, CEJDBPLDPBK);
	}
};
