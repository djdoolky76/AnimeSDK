#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELPBEBNFDIM.h"
#include "unitysdk/HNLCDJEHJGD.h"
#include "unitysdk/HOCPIBGLBHO.h"
#include "unitysdk/JOGEANKEOMM.h"
#include "unitysdk/KMMBOICHJOO.h"
#include "unitysdk/PKHNAOBICAC.h"
#include "unitysdk/System/Nullable_1.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PFGJJGNKDFM_AFJBPEDKBNF_OFFSET UNITYSDK_OFFSET(0x1D55CB40)
#define PFGJJGNKDFM_DCBPKLGIKNC_OFFSET UNITYSDK_OFFSET(0x1D55CAA0)
#define PFGJJGNKDFM_EOEANBPGPDI_OFFSET UNITYSDK_OFFSET(0x1D55CB30)
#define PFGJJGNKDFM_GMGHMLKGJKP_OFFSET UNITYSDK_OFFSET(0x1D55CA60)
#define PFGJJGNKDFM_HKHOMPLPKKK_OFFSET UNITYSDK_OFFSET(0x1D55CAE0)
#define PFGJJGNKDFM__CTOR_OFFSET UNITYSDK_OFFSET(0x1D55CA50)

inline static constexpr unsigned int PFGJJGNKDFM_TypeDefinitionIndex = 14849;

class PFGJJGNKDFM : public ::ELPBEBNFDIM
{
public:
	::System::Void _ctor(::KMMBOICHJOO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KMMBOICHJOO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PFGJJGNKDFM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Nullable_1<::PKHNAOBICAC> GMGHMLKGJKP()
	{
		return ((::System::Nullable_1<::PKHNAOBICAC>(*)(::PVOID))((::PBYTE)hIl2Cpp + PFGJJGNKDFM_GMGHMLKGJKP_OFFSET))(this);
	}

	::System::Nullable_1<::HNLCDJEHJGD> DCBPKLGIKNC()
	{
		return ((::System::Nullable_1<::HNLCDJEHJGD>(*)(::PVOID))((::PBYTE)hIl2Cpp + PFGJJGNKDFM_DCBPKLGIKNC_OFFSET))(this);
	}

	::System::Nullable_1<::HOCPIBGLBHO> HKHOMPLPKKK()
	{
		return ((::System::Nullable_1<::HOCPIBGLBHO>(*)(::PVOID))((::PBYTE)hIl2Cpp + PFGJJGNKDFM_HKHOMPLPKKK_OFFSET))(this);
	}

	::System::Nullable_1<::JOGEANKEOMM> EOEANBPGPDI()
	{
		return ((::System::Nullable_1<::JOGEANKEOMM>(*)(::PVOID))((::PBYTE)hIl2Cpp + PFGJJGNKDFM_EOEANBPGPDI_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* AFJBPEDKBNF()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFGJJGNKDFM_AFJBPEDKBNF_OFFSET))(this);
	}
};
