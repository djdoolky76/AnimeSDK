#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LAMAELMMGBK.h"
#include "unitysdk/NPICJDOCNAA.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DCGPJECCNFD_HGPDNKLMHME_OFFSET UNITYSDK_OFFSET(0x168A4A60)
#define DCGPJECCNFD_LADFGDFDMFP_OFFSET UNITYSDK_OFFSET(0x168A4880)
#define DCGPJECCNFD__CTOR_OFFSET UNITYSDK_OFFSET(0x168A4870)

inline static constexpr unsigned int DCGPJECCNFD_TypeDefinitionIndex = 13330;

class DCGPJECCNFD : public ::LAMAELMMGBK
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* CFANHCFENOL; // 0x58
	::System::Collections::Generic::List_1<::System::Int32>* CGJGFECADPM; // 0x60

	::System::Void _ctor(::NPICJDOCNAA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NPICJDOCNAA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DCGPJECCNFD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* LADFGDFDMFP()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGPJECCNFD_LADFGDFDMFP_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* HGPDNKLMHME()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGPJECCNFD_HGPDNKLMHME_OFFSET))(this);
	}
};
