#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHAKELJDCLC_BMGABJFDKPH.h"
#include "unitysdk/OIILFJNECKJ.h"

class ILMJMKNLMCO;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class LinkedList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NHAKELJDCLC_AHKCMLGHOBF_OFFSET UNITYSDK_OFFSET(0x17011BC0)
#define NHAKELJDCLC_GPFKENJMLAL_OFFSET UNITYSDK_OFFSET(0x17012050)
#define NHAKELJDCLC_LBFIMKNJPJB_OFFSET UNITYSDK_OFFSET(0x170118C0)
#define NHAKELJDCLC__CTOR_OFFSET UNITYSDK_OFFSET(0x17011FF0)

inline static constexpr unsigned int NHAKELJDCLC_TypeDefinitionIndex = 87669;

class NHAKELJDCLC : public ::OIILFJNECKJ
{
public:
	::NHAKELJDCLC_BMGABJFDKPH KPEMEAGDMJH; // 0x300
	::System::Collections::Generic::LinkedList_1<::System::Object*>* JMKACFMINCF; // 0x318

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHAKELJDCLC__CTOR_OFFSET))(this);
	}

	::System::Void LBFIMKNJPJB(::ILMJMKNLMCO* OCJPKDGEDCC)
	{
		return ((::System::Void(*)(::PVOID, ::ILMJMKNLMCO*))((::PBYTE)hIl2Cpp + NHAKELJDCLC_LBFIMKNJPJB_OFFSET))(this, OCJPKDGEDCC);
	}

	::System::Void AHKCMLGHOBF(::System::Collections::Generic::List_1<::System::Int32>* JFBBHCNMCHB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + NHAKELJDCLC_AHKCMLGHOBF_OFFSET))(this, JFBBHCNMCHB);
	}

	::System::Void GPFKENJMLAL(::ILMJMKNLMCO* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::ILMJMKNLMCO*))((::PBYTE)hIl2Cpp + NHAKELJDCLC_GPFKENJMLAL_OFFSET))(this, JHCNJMPAMGC);
	}
};
