#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JOGEANKEOMM.h"
#include "unitysdk/PPMIICLOHEM.h"
#include "unitysdk/DKNPLNONEBA.h"
#include "unitysdk/HNLCDJEHJGD.h"
#include "unitysdk/HOCPIBGLBHO.h"
#include "unitysdk/PKHNAOBICAC.h"
#include "unitysdk/System/Nullable_1.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KEANCOGJFFC_AFJBPEDKBNF_OFFSET UNITYSDK_OFFSET(0x16386440)
#define KEANCOGJFFC_DCBPKLGIKNC_OFFSET UNITYSDK_OFFSET(0x16386390)
#define KEANCOGJFFC_EOEANBPGPDI_OFFSET UNITYSDK_OFFSET(0x163863E0)
#define KEANCOGJFFC_GMGHMLKGJKP_OFFSET UNITYSDK_OFFSET(0x16386360)
#define KEANCOGJFFC_HKHOMPLPKKK_OFFSET UNITYSDK_OFFSET(0x163863C0)
#define KEANCOGJFFC__CTOR_OFFSET UNITYSDK_OFFSET(0x16386350)

inline static constexpr unsigned int KEANCOGJFFC_TypeDefinitionIndex = 16852;

class KEANCOGJFFC : public ::PPMIICLOHEM
{
public:
	::JOGEANKEOMM LEDMAKLKLPB; // 0x48
	::System::Boolean KMCIMECEEDO; // 0x50

	::System::Void _ctor(::DKNPLNONEBA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DKNPLNONEBA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KEANCOGJFFC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Nullable_1<::PKHNAOBICAC> GMGHMLKGJKP()
	{
		return ((::System::Nullable_1<::PKHNAOBICAC>(*)(::PVOID))((::PBYTE)hIl2Cpp + KEANCOGJFFC_GMGHMLKGJKP_OFFSET))(this);
	}

	::System::Nullable_1<::HNLCDJEHJGD> DCBPKLGIKNC()
	{
		return ((::System::Nullable_1<::HNLCDJEHJGD>(*)(::PVOID))((::PBYTE)hIl2Cpp + KEANCOGJFFC_DCBPKLGIKNC_OFFSET))(this);
	}

	::System::Nullable_1<::HOCPIBGLBHO> HKHOMPLPKKK()
	{
		return ((::System::Nullable_1<::HOCPIBGLBHO>(*)(::PVOID))((::PBYTE)hIl2Cpp + KEANCOGJFFC_HKHOMPLPKKK_OFFSET))(this);
	}

	::System::Nullable_1<::JOGEANKEOMM> EOEANBPGPDI()
	{
		return ((::System::Nullable_1<::JOGEANKEOMM>(*)(::PVOID))((::PBYTE)hIl2Cpp + KEANCOGJFFC_EOEANBPGPDI_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* AFJBPEDKBNF()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEANCOGJFFC_AFJBPEDKBNF_OFFSET))(this);
	}
};
