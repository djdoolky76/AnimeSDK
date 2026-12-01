#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMEFMBHCIEM.h"
#include "unitysdk/BOGHMNOJHMP.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define CJJJAPNBNNI_EADPFBGMBAJ_OFFSET UNITYSDK_OFFSET(0x199E7C60)
#define CJJJAPNBNNI_EDOPFKNODDK_OFFSET UNITYSDK_OFFSET(0x199E7C50)
#define CJJJAPNBNNI_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x199E7C70)
#define CJJJAPNBNNI_KFJHDOCEKNI_OFFSET UNITYSDK_OFFSET(0x199E7D40)
#define CJJJAPNBNNI_LPNGONIBFLB_OFFSET UNITYSDK_OFFSET(0x199E7D30)
#define CJJJAPNBNNI_NPPOKIIOEAP_OFFSET UNITYSDK_OFFSET(0x199E7C30)
#define CJJJAPNBNNI_OBDNMEMKHIA_OFFSET UNITYSDK_OFFSET(0x199E7C40)
#define CJJJAPNBNNI__CTOR_OFFSET UNITYSDK_OFFSET(0x199E7BD0)

inline static constexpr unsigned int CJJJAPNBNNI_TypeDefinitionIndex = 93086;

class CJJJAPNBNNI : public ::BOGHMNOJHMP
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* _NLKAMMHPBAJ_k__BackingField; // 0x10
	::System::UInt32 _EABJAJDLHDM_k__BackingField; // 0x18
	::BMEFMBHCIEM _BLBFFBIFBBM_k__BackingField; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJJJAPNBNNI__CTOR_OFFSET))(this);
	}

	::BMEFMBHCIEM NPPOKIIOEAP()
	{
		return ((::BMEFMBHCIEM(*)(::PVOID))((::PBYTE)hIl2Cpp + CJJJAPNBNNI_NPPOKIIOEAP_OFFSET))(this);
	}

	::System::Void OBDNMEMKHIA(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CJJJAPNBNNI_OBDNMEMKHIA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::UInt32 EDOPFKNODDK()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJJJAPNBNNI_EDOPFKNODDK_OFFSET))(this);
	}

	::System::Void EADPFBGMBAJ(::BMEFMBHCIEM HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::BMEFMBHCIEM))((::PBYTE)hIl2Cpp + CJJJAPNBNNI_EADPFBGMBAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::CJJJAPNBNNI* GNKOMIEMKDG()
	{
		return ((::CJJJAPNBNNI*(*)())((::PBYTE)hIl2Cpp + CJJJAPNBNNI_GNKOMIEMKDG_OFFSET))();
	}

	::System::Collections::Generic::List_1<::System::UInt32>* LPNGONIBFLB()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJJJAPNBNNI_LPNGONIBFLB_OFFSET))(this);
	}

	::System::Void KFJHDOCEKNI(::System::Collections::Generic::List_1<::System::UInt32>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + CJJJAPNBNNI_KFJHDOCEKNI_OFFSET))(this, HNKPIJBBEMN);
	}
};
