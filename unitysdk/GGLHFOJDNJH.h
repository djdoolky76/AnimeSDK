#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BGDECKHCDNE.h"
#include "unitysdk/OKBLIBOBJKF.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GGLHFOJDNJH_FHPFPAAMGHG_OFFSET UNITYSDK_OFFSET(0x145418D0)
#define GGLHFOJDNJH__CTOR_OFFSET UNITYSDK_OFFSET(0x145418C0)

inline static constexpr unsigned int GGLHFOJDNJH_TypeDefinitionIndex = 12082;

class GGLHFOJDNJH : public ::BGDECKHCDNE
{
public:
	::System::Collections::Generic::List_1<::System::String*>* IPBLJBHGEPK; // 0x78

	::System::Void _ctor(::OKBLIBOBJKF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OKBLIBOBJKF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GGLHFOJDNJH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::String*>* FHPFPAAMGHG()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGLHFOJDNJH_FHPFPAAMGHG_OFFSET))(this);
	}
};
