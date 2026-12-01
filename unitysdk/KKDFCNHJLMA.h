#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHENNDNGNGE.h"
#include "unitysdk/AFLBIKMIHGH.h"
#include "unitysdk/HNLCDJEHJGD.h"
#include "unitysdk/HOCPIBGLBHO.h"
#include "unitysdk/JOGEANKEOMM.h"
#include "unitysdk/PKHNAOBICAC.h"
#include "unitysdk/System/Nullable_1.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KKDFCNHJLMA_AFJBPEDKBNF_OFFSET UNITYSDK_OFFSET(0x1771BEC0)
#define KKDFCNHJLMA_DCBPKLGIKNC_OFFSET UNITYSDK_OFFSET(0x1771BE40)
#define KKDFCNHJLMA_EOEANBPGPDI_OFFSET UNITYSDK_OFFSET(0x1771BEB0)
#define KKDFCNHJLMA_GMGHMLKGJKP_OFFSET UNITYSDK_OFFSET(0x1771BE20)
#define KKDFCNHJLMA_HKHOMPLPKKK_OFFSET UNITYSDK_OFFSET(0x1771BE60)
#define KKDFCNHJLMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1771BE10)

inline static constexpr unsigned int KKDFCNHJLMA_TypeDefinitionIndex = 12313;

class KKDFCNHJLMA : public ::CHENNDNGNGE
{
public:
	::System::Void _ctor(::AFLBIKMIHGH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AFLBIKMIHGH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KKDFCNHJLMA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Nullable_1<::PKHNAOBICAC> GMGHMLKGJKP()
	{
		return ((::System::Nullable_1<::PKHNAOBICAC>(*)(::PVOID))((::PBYTE)hIl2Cpp + KKDFCNHJLMA_GMGHMLKGJKP_OFFSET))(this);
	}

	::System::Nullable_1<::HNLCDJEHJGD> DCBPKLGIKNC()
	{
		return ((::System::Nullable_1<::HNLCDJEHJGD>(*)(::PVOID))((::PBYTE)hIl2Cpp + KKDFCNHJLMA_DCBPKLGIKNC_OFFSET))(this);
	}

	::System::Nullable_1<::HOCPIBGLBHO> HKHOMPLPKKK()
	{
		return ((::System::Nullable_1<::HOCPIBGLBHO>(*)(::PVOID))((::PBYTE)hIl2Cpp + KKDFCNHJLMA_HKHOMPLPKKK_OFFSET))(this);
	}

	::System::Nullable_1<::JOGEANKEOMM> EOEANBPGPDI()
	{
		return ((::System::Nullable_1<::JOGEANKEOMM>(*)(::PVOID))((::PBYTE)hIl2Cpp + KKDFCNHJLMA_EOEANBPGPDI_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* AFJBPEDKBNF()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKDFCNHJLMA_AFJBPEDKBNF_OFFSET))(this);
	}
};
