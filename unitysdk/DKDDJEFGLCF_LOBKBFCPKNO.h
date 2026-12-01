#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKDDJEFGLCF;
class EGKNBPCAMAB;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DKDDJEFGLCF_LOBKBFCPKNO_HPKJDCGOBMP_OFFSET UNITYSDK_OFFSET(0x13AFF750)
#define DKDDJEFGLCF_LOBKBFCPKNO_MNGMNEHKLLO_OFFSET UNITYSDK_OFFSET(0x13AFFA60)
#define DKDDJEFGLCF_LOBKBFCPKNO__CTOR_OFFSET UNITYSDK_OFFSET(0x13AFF740)

inline static constexpr unsigned int DKDDJEFGLCF_LOBKBFCPKNO_TypeDefinitionIndex = 39959;

class DKDDJEFGLCF_LOBKBFCPKNO : public ::System::Object
{
public:
	::DKDDJEFGLCF* FNBOEMNMCMG; // 0x10
	::System::Action_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>* DIMOLDPMDPH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDDJEFGLCF_LOBKBFCPKNO__CTOR_OFFSET))(this);
	}

	::System::Void HPKJDCGOBMP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKDDJEFGLCF_LOBKBFCPKNO_HPKJDCGOBMP_OFFSET))(this);
	}

	::System::Void MNGMNEHKLLO(::EGKNBPCAMAB* EJJECGFFLBO)
	{
		return ((::System::Void(*)(::PVOID, ::EGKNBPCAMAB*))((::PBYTE)hIl2Cpp + DKDDJEFGLCF_LOBKBFCPKNO_MNGMNEHKLLO_OFFSET))(this, EJJECGFFLBO);
	}
};
