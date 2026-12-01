#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IJILBPNFCMF.h"
#include "unitysdk/OEKOIPACLEA.h"

class MFMJJPPCBLI;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LPJNGAJJMOC_KLNHFMKCHOI_OFFSET UNITYSDK_OFFSET(0x18077940)
#define LPJNGAJJMOC__CTOR_OFFSET UNITYSDK_OFFSET(0x18077930)

inline static constexpr unsigned int LPJNGAJJMOC_TypeDefinitionIndex = 11113;

class LPJNGAJJMOC : public ::IJILBPNFCMF
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* HGHNJAMJMNC; // 0x88

	::System::Void _ctor(::OEKOIPACLEA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OEKOIPACLEA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LPJNGAJJMOC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Object*>* KLNHFMKCHOI()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPJNGAJJMOC_KLNHFMKCHOI_OFFSET))(this);
	}
};
