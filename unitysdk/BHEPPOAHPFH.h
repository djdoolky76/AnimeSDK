#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

namespace System { class String; }
template <typename T> class OFFOKECEPFF_1;

#define BHEPPOAHPFH_LNAJEJCNMJA_OFFSET UNITYSDK_OFFSET(0x16A768F0)
#define BHEPPOAHPFH_NJPKMANBPFM_OFFSET UNITYSDK_OFFSET(0x16A76B50)
#define BHEPPOAHPFH_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x16A767D0)
#define BHEPPOAHPFH__CTOR_OFFSET UNITYSDK_OFFSET(0x16A768E0)

inline static constexpr unsigned int BHEPPOAHPFH_TypeDefinitionIndex = 86261;

class BHEPPOAHPFH : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Int32>* JNLKHNMEPEO; // 0x88
	::OFFOKECEPFF_1<::System::Int32>* MDBKAPMJEML; // 0x90
	::OFFOKECEPFF_1<::System::String*>* HBECBIHICJP; // 0x98
	::OFFOKECEPFF_1<::System::Int32>* HCOGNKEALKH; // 0xA0
	::OFFOKECEPFF_1<::System::Boolean>* FHFNAEGIFJL; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHEPPOAHPFH__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHEPPOAHPFH_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void LNAJEJCNMJA(::System::Boolean JPHOHPOBAHE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BHEPPOAHPFH_LNAJEJCNMJA_OFFSET))(this, JPHOHPOBAHE);
	}

	static ::BHEPPOAHPFH* NJPKMANBPFM(::System::Int32 NPEBDKCKMOI, ::System::Int32 CPGCABNKJOD)
	{
		return ((::BHEPPOAHPFH*(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BHEPPOAHPFH_NJPKMANBPFM_OFFSET))(NPEBDKCKMOI, CPGCABNKJOD);
	}
};
