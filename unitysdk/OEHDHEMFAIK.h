#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LAJOPLAMGIC.h"
#include "unitysdk/LECIONPMDNC.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OEHDHEMFAIK_ICJNADJILLI_OFFSET UNITYSDK_OFFSET(0x1D25D740)
#define OEHDHEMFAIK_NFHOLCCMFKB_OFFSET UNITYSDK_OFFSET(0x1D25E130)
#define OEHDHEMFAIK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D25D6A0)

inline static constexpr unsigned int OEHDHEMFAIK_TypeDefinitionIndex = 17530;

class OEHDHEMFAIK : public ::LAJOPLAMGIC
{
public:
	::System::Collections::Generic::List_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* KJHDLAIOAPM; // 0xF8

	::System::Void _ctor(::LECIONPMDNC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LECIONPMDNC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OEHDHEMFAIK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* ICJNADJILLI(::System::Int32 LLEFGABAHFM, ::System::Int32 DFPEAOBPFAA)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OEHDHEMFAIK_ICJNADJILLI_OFFSET))(this, LLEFGABAHFM, DFPEAOBPFAA);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* NFHOLCCMFKB(::System::Int32 IAJFPEKEBGC)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OEHDHEMFAIK_NFHOLCCMFKB_OFFSET))(this, IAJFPEKEBGC);
	}
};
