#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EIKJGGNMHFK.h"
#include "unitysdk/HOEIDJILCOM.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FHNIPFDINED_NKHIBPCFEFJ_OFFSET UNITYSDK_OFFSET(0x16DE6A50)
#define FHNIPFDINED__CTOR_OFFSET UNITYSDK_OFFSET(0x16DE6940)

inline static constexpr unsigned int FHNIPFDINED_TypeDefinitionIndex = 11583;

class FHNIPFDINED : public ::EIKJGGNMHFK
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* HBJCKMLHJDE; // 0x80

	::System::Void _ctor(::HOEIDJILCOM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HOEIDJILCOM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FHNIPFDINED__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* NKHIBPCFEFJ()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHNIPFDINED_NKHIBPCFEFJ_OFFSET))(this);
	}
};
