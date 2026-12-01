#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KKJJDPNEBIJ;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define CKMICBGONNJ_GNGKADLAMJB_OFFSET UNITYSDK_OFFSET(0x1D6B6660)
#define CKMICBGONNJ_HFDGBKDNMGH_OFFSET UNITYSDK_OFFSET(0x1D6B6560)
#define CKMICBGONNJ_JJALHDLIHFA_OFFSET UNITYSDK_OFFSET(0x1D6B69D0)
#define CKMICBGONNJ_MEGLFNGGEEL_OFFSET UNITYSDK_OFFSET(0x1D6B6750)
#define CKMICBGONNJ_NBHOCJFEAPN_OFFSET UNITYSDK_OFFSET(0x1D6B6570)
#define CKMICBGONNJ_OIIOLAHGDBF_OFFSET UNITYSDK_OFFSET(0x1D6B6550)
#define CKMICBGONNJ_PCPOCHEEDPA_OFFSET UNITYSDK_OFFSET(0x1D6B6B90)
#define CKMICBGONNJ_PHGJDEINKCN_OFFSET UNITYSDK_OFFSET(0x1D6B6D50)
#define CKMICBGONNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6B6340)

inline static constexpr unsigned int CKMICBGONNJ_TypeDefinitionIndex = 82012;

class CKMICBGONNJ : public ::System::Object
{
public:
	::System::Object* GBHHDANOKBP; // 0x10
	::System::Collections::Generic::Dictionary_2<::KKJJDPNEBIJ*, ::System::Object*>* BHJAMABGACN; // 0x18
	::System::Collections::Generic::Stack_1<::KKJJDPNEBIJ*>* KONJOFFOEFK; // 0x20
	::System::Collections::Generic::Queue_1<::KKJJDPNEBIJ*>* HJADENKHALE; // 0x28
	::System::Int32 _IJEFBPIEPPJ_k__BackingField; // 0x30
	::System::Int32 _JAPPHMLNNBE_k__BackingField; // 0x34

	::System::Void _ctor(::System::Int32 DJHOOPHNEGE, ::System::Int32 NMBJICMHBEB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CKMICBGONNJ__CTOR_OFFSET))(this, DJHOOPHNEGE, NMBJICMHBEB);
	}

	::System::Int32 OIIOLAHGDBF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKMICBGONNJ_OIIOLAHGDBF_OFFSET))(this);
	}

	::System::Int32 HFDGBKDNMGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKMICBGONNJ_HFDGBKDNMGH_OFFSET))(this);
	}

	::System::Int32 NBHOCJFEAPN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKMICBGONNJ_NBHOCJFEAPN_OFFSET))(this);
	}

	::System::Int32 GNGKADLAMJB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKMICBGONNJ_GNGKADLAMJB_OFFSET))(this);
	}

	::System::Boolean MEGLFNGGEEL(::KKJJDPNEBIJ* ECBMHIJAHHI)
	{
		return ((::System::Boolean(*)(::PVOID, ::KKJJDPNEBIJ*))((::PBYTE)hIl2Cpp + CKMICBGONNJ_MEGLFNGGEEL_OFFSET))(this, ECBMHIJAHHI);
	}

	::System::Boolean JJALHDLIHFA(::KKJJDPNEBIJ*& ECBMHIJAHHI)
	{
		return ((::System::Boolean(*)(::PVOID, ::KKJJDPNEBIJ*&))((::PBYTE)hIl2Cpp + CKMICBGONNJ_JJALHDLIHFA_OFFSET))(this, ECBMHIJAHHI);
	}

	::System::Boolean PCPOCHEEDPA(::KKJJDPNEBIJ*& ECBMHIJAHHI)
	{
		return ((::System::Boolean(*)(::PVOID, ::KKJJDPNEBIJ*&))((::PBYTE)hIl2Cpp + CKMICBGONNJ_PCPOCHEEDPA_OFFSET))(this, ECBMHIJAHHI);
	}

	::System::Boolean PHGJDEINKCN(::KKJJDPNEBIJ* ECBMHIJAHHI)
	{
		return ((::System::Boolean(*)(::PVOID, ::KKJJDPNEBIJ*))((::PBYTE)hIl2Cpp + CKMICBGONNJ_PHGJDEINKCN_OFFSET))(this, ECBMHIJAHHI);
	}
};
