#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"
#include "unitysdk/OOLCMOHAFHP_NPEOKGGOLNP.h"

class JJBFLAEMHNC;
class OAJBFHGIPBF;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
template <typename T> class OFFOKECEPFF_1;

#define OOLCMOHAFHP_ILKKFDIPLKF_OFFSET UNITYSDK_OFFSET(0x1B889450)
#define OOLCMOHAFHP_JCIFKCAGFAI_OFFSET UNITYSDK_OFFSET(0x1B888F30)
#define OOLCMOHAFHP_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1B888D80)
#define OOLCMOHAFHP__CTOR_OFFSET UNITYSDK_OFFSET(0x1B888E60)

inline static constexpr unsigned int OOLCMOHAFHP_TypeDefinitionIndex = 69627;

class OOLCMOHAFHP : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::UInt32>* DGFMPCLGGOB; // 0x88
	::OFFOKECEPFF_1<::OAJBFHGIPBF*>* BDMOLPMFBOA; // 0x90
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* PLOFPOLLOLA; // 0x98
	::OFFOKECEPFF_1<::System::Int64>* IJCJNAFIPGJ; // 0xA0
	::OFFOKECEPFF_1<::System::UInt32>* JNLKHNMEPEO; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOLCMOHAFHP__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOLCMOHAFHP_ONCREATEPROPERTY_OFFSET))(this);
	}

	::OOLCMOHAFHP_NPEOKGGOLNP JCIFKCAGFAI()
	{
		return ((::OOLCMOHAFHP_NPEOKGGOLNP(*)(::PVOID))((::PBYTE)hIl2Cpp + OOLCMOHAFHP_JCIFKCAGFAI_OFFSET))(this);
	}

	::System::Void ILKKFDIPLKF(::JJBFLAEMHNC* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::JJBFLAEMHNC*))((::PBYTE)hIl2Cpp + OOLCMOHAFHP_ILKKFDIPLKF_OFFSET))(this, PHHDCIKMJBO);
	}
};
