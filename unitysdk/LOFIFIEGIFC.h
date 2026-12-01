#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFEIFNPGGII.h"
#include "unitysdk/AHEIOJIAIPA.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LOFIFIEGIFC_MPPAANCGPHP_OFFSET UNITYSDK_OFFSET(0x1D7E4630)
#define LOFIFIEGIFC_PLPDNINIIJO_OFFSET UNITYSDK_OFFSET(0x1D7E44E0)
#define LOFIFIEGIFC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7E44D0)

inline static constexpr unsigned int LOFIFIEGIFC_TypeDefinitionIndex = 17398;

class LOFIFIEGIFC : public ::DFEIFNPGGII
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* LAEJGFHBNCL; // 0xD0
	::System::Collections::Generic::List_1<::System::Int32>* EMEELKAHBPJ; // 0xD8

	::System::Void _ctor(::AHEIOJIAIPA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AHEIOJIAIPA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LOFIFIEGIFC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* PLPDNINIIJO()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOFIFIEGIFC_PLPDNINIIJO_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* MPPAANCGPHP()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOFIFIEGIFC_MPPAANCGPHP_OFFSET))(this);
	}
};
