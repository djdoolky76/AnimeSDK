#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/GNOOMMCNMIJ.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
template <typename T1, typename T2> class OGOAMIOBJKF_2;

#define PEAGKFNEMCH_BBLAIOABMPP_OFFSET UNITYSDK_OFFSET(0x18027140)
#define PEAGKFNEMCH_BMHOBEDDGOI_OFFSET UNITYSDK_OFFSET(0x180276A0)
#define PEAGKFNEMCH_CACLGKAIKOF_OFFSET UNITYSDK_OFFSET(0x180273E0)
#define PEAGKFNEMCH_COMPARETO_OFFSET UNITYSDK_OFFSET(0x18027360)
#define PEAGKFNEMCH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x18027260)
#define PEAGKFNEMCH_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x18027150)
#define PEAGKFNEMCH_EQUALS_OFFSET UNITYSDK_OFFSET(0x180270D0)
#define PEAGKFNEMCH_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x18027690)
#define PEAGKFNEMCH_JGDJMOPABNN_OFFSET UNITYSDK_OFFSET(0x18026040)
#define PEAGKFNEMCH_KCJFPKKLINK_OFFSET UNITYSDK_OFFSET(0x180276B0)
#define PEAGKFNEMCH_NFECEFANIPA_OFFSET UNITYSDK_OFFSET(0x180275D0)
#define PEAGKFNEMCH__CTOR_OFFSET UNITYSDK_OFFSET(0x18025E10)

inline static constexpr unsigned int PEAGKFNEMCH_TypeDefinitionIndex = 70870;

class PEAGKFNEMCH : public ::System::Object
{
public:
	::Foundation::ViewObject::ViewObjectHandle HBCHGEGBOCC; // 0x10
	::OGOAMIOBJKF_2<::System::Int32, ::System::Int32>* PLKIJLMBALA; // 0x20
	::GNOOMMCNMIJ EKNPIKKDAFC; // 0x28
	::System::Int32 ONMFNOKEPCO; // 0x38
	::System::Boolean LJCGAHAIPAE; // 0x3C

	::System::Void _ctor(::System::Int32 LOGLKAEPNIM, ::System::Int32 HEJNMLHNEAI, ::System::Int32 CLOLLLALBPF, ::System::Int32 HCCDNADJCAC, ::Foundation::ViewObject::ViewObjectHandle FJMKJNLDGLJ, ::System::Int32 PDCJNGLJADC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Foundation::ViewObject::ViewObjectHandle, ::System::Int32))((::PBYTE)hIl2Cpp + PEAGKFNEMCH__CTOR_OFFSET))(this, LOGLKAEPNIM, HEJNMLHNEAI, CLOLLLALBPF, HCCDNADJCAC, FJMKJNLDGLJ, PDCJNGLJADC);
	}

	::System::Boolean Equals(::PEAGKFNEMCH* AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::PEAGKFNEMCH*))((::PBYTE)hIl2Cpp + PEAGKFNEMCH_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PEAGKFNEMCH_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEAGKFNEMCH_DISPOSE_OFFSET))(this);
	}

	::System::Int32 CompareTo(::PEAGKFNEMCH* AKKLNKEOECJ)
	{
		return ((::System::Int32(*)(::PVOID, ::PEAGKFNEMCH*))((::PBYTE)hIl2Cpp + PEAGKFNEMCH_COMPARETO_OFFSET))(this, AKKLNKEOECJ);
	}

	::System::Int32 BBLAIOABMPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEAGKFNEMCH_BBLAIOABMPP_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::System::Int32>* CACLGKAIKOF()
	{
		return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEAGKFNEMCH_CACLGKAIKOF_OFFSET))(this);
	}

	::System::Boolean NFECEFANIPA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PEAGKFNEMCH_NFECEFANIPA_OFFSET))(this);
	}

	::System::Void JGDJMOPABNN(::GNOOMMCNMIJ IIFFLJDCIAP, ::System::Boolean HEPGODAKHEO)
	{
		return ((::System::Void(*)(::PVOID, ::GNOOMMCNMIJ, ::System::Boolean))((::PBYTE)hIl2Cpp + PEAGKFNEMCH_JGDJMOPABNN_OFFSET))(this, IIFFLJDCIAP, HEPGODAKHEO);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PEAGKFNEMCH_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::System::Int32>* BMHOBEDDGOI()
	{
		return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEAGKFNEMCH_BMHOBEDDGOI_OFFSET))(this);
	}

	::System::Boolean KCJFPKKLINK(::PEAGKFNEMCH* AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::PEAGKFNEMCH*))((::PBYTE)hIl2Cpp + PEAGKFNEMCH_KCJFPKKLINK_OFFSET))(this, AKKLNKEOECJ);
	}
};
