#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MIJPBJEEPFN.h"
#include "unitysdk/GPIANFEKGLP.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AAHKNIGBPNA_PFDMJMCAEBN_OFFSET UNITYSDK_OFFSET(0x16B054E0)
#define AAHKNIGBPNA__CTOR_OFFSET UNITYSDK_OFFSET(0x16B050E0)

inline static constexpr unsigned int AAHKNIGBPNA_TypeDefinitionIndex = 16684;

class AAHKNIGBPNA : public ::MIJPBJEEPFN
{
public:
	::Il2CppArray<::System::String*>* MGKOAEBDBIO; // 0x78
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Int32>*>* OOJIOJDOFEC; // 0x80
	::System::Collections::Generic::List_1<::System::String*>* DLLKBFCPILF; // 0x88

	::System::Void _ctor(::GPIANFEKGLP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GPIANFEKGLP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AAHKNIGBPNA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::String*>* PFDMJMCAEBN()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAHKNIGBPNA_PFDMJMCAEBN_OFFSET))(this);
	}
};
