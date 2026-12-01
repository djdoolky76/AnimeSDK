#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMNOHCBHPOI.h"
#include "unitysdk/KCOAHFHJBJN.h"

class DEMBGPGLOLP;
class NEKFOIHINDP;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FFEODJILJIM_AJDMDEFGAOP_OFFSET UNITYSDK_OFFSET(0x17B7A950)
#define FFEODJILJIM_AKOEABGIMFK_OFFSET UNITYSDK_OFFSET(0x17B7AC60)
#define FFEODJILJIM_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x17B7A9F0)
#define FFEODJILJIM_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x17B7ABC0)
#define FFEODJILJIM_FAMMJNGEIKN_OFFSET UNITYSDK_OFFSET(0x17B7A480)
#define FFEODJILJIM_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x17B7A3B0)
#define FFEODJILJIM_LCHDIHBGDEK_OFFSET UNITYSDK_OFFSET(0x17B7AA80)
#define FFEODJILJIM_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x17B7A810)
#define FFEODJILJIM_POEEIEBGCAL_OFFSET UNITYSDK_OFFSET(0x17B7A8A0)
#define FFEODJILJIM__CTOR_OFFSET UNITYSDK_OFFSET(0x17B7A940)

inline static constexpr unsigned int FFEODJILJIM_TypeDefinitionIndex = 95992;

class FFEODJILJIM : public ::KCOAHFHJBJN
{
public:
	::NEKFOIHINDP* ECBMHIJAHHI; // 0x10
	::DEMBGPGLOLP* HMAPIJJJIEF; // 0x18
	::System::Collections::Generic::List_1<::HMNOHCBHPOI>* PEIJLOBAFMN; // 0x20
	::System::Single LADHMOOPMJJ; // 0x28
	::System::Boolean HAMLLHMEDBI; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFEODJILJIM__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::NEKFOIHINDP* ECBMHIJAHHI)
	{
		return ((::System::Void(*)(::PVOID, ::NEKFOIHINDP*))((::PBYTE)hIl2Cpp + FFEODJILJIM_KBMCCJFGBFI_OFFSET))(this, ECBMHIJAHHI);
	}

	::System::Void LNGEAACMLEP(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FFEODJILJIM_LNGEAACMLEP_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void POEEIEBGCAL(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FFEODJILJIM_POEEIEBGCAL_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void DMFHPOFELKA(::NEKFOIHINDP* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::NEKFOIHINDP*))((::PBYTE)hIl2Cpp + FFEODJILJIM_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean LCHDIHBGDEK(::System::Single CLNKAKKJGIA, ::System::Single NOIBMFMJHLC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FFEODJILJIM_LCHDIHBGDEK_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FFEODJILJIM_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean AKOEABGIMFK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FFEODJILJIM_AKOEABGIMFK_OFFSET))(this);
	}

	::System::Void AJDMDEFGAOP(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FFEODJILJIM_AJDMDEFGAOP_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void FAMMJNGEIKN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFEODJILJIM_FAMMJNGEIKN_OFFSET))(this);
	}
};
