#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"
#include "unitysdk/System/ValueTuple_2.h"

class ILJLJJHOMIC;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class OFFOKECEPFF_1;

#define CEHGFDIKABP_IFMBONBJGJH_OFFSET UNITYSDK_OFFSET(0x12C1F830)
#define CEHGFDIKABP_IKKMLKDEOKF_OFFSET UNITYSDK_OFFSET(0x12C1F3D0)
#define CEHGFDIKABP_LIKAHMDPBKH_OFFSET UNITYSDK_OFFSET(0x12C1F570)
#define CEHGFDIKABP_LLACBGMJICC_OFFSET UNITYSDK_OFFSET(0x12C1FB20)
#define CEHGFDIKABP_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x12C1F240)
#define CEHGFDIKABP__CTOR_OFFSET UNITYSDK_OFFSET(0x12C1F2C0)

inline static constexpr unsigned int CEHGFDIKABP_TypeDefinitionIndex = 53791;

class CEHGFDIKABP : public ::NDJMLGEEHAC
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* BOOECLOMHIA; // 0x88
	::System::Collections::Generic::List_1<::System::UInt32>* IOHMDKFFMDG; // 0x90
	::OFFOKECEPFF_1<::System::Boolean>* PKAPECKKMIN; // 0x98
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::ILJLJJHOMIC*>* CNINJJGHOFK; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEHGFDIKABP__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEHGFDIKABP_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void IKKMLKDEOKF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEHGFDIKABP_IKKMLKDEOKF_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::ILJLJJHOMIC*>* LIKAHMDPBKH(::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::Collections::Generic::List_1<::ILJLJJHOMIC*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CEHGFDIKABP_LIKAHMDPBKH_OFFSET))(this, AFIGEKDGGDN);
	}

	::System::ValueTuple_2<::System::Int32, ::System::Int32> LLACBGMJICC(::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CEHGFDIKABP_LLACBGMJICC_OFFSET))(this, AFIGEKDGGDN);
	}

	::ILJLJJHOMIC* IFMBONBJGJH(::System::Int32 CIPFPOONHEM)
	{
		return ((::ILJLJJHOMIC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CEHGFDIKABP_IFMBONBJGJH_OFFSET))(this, CIPFPOONHEM);
	}
};
