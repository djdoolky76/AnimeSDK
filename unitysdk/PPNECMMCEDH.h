#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBBHBNOOCI.h"
#include "unitysdk/ODJFHFAJKPN.h"

class LBMLFLKCGPO;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PPNECMMCEDH_CHFFAKBAEBJ_OFFSET UNITYSDK_OFFSET(0x20F4E540)
#define PPNECMMCEDH_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x20F4E3F0)
#define PPNECMMCEDH_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x20F4E5D0)
#define PPNECMMCEDH_IDAEOBBEJDD_OFFSET UNITYSDK_OFFSET(0x20F4E4A0)
#define PPNECMMCEDH_JEKNIEKDOGK_OFFSET UNITYSDK_OFFSET(0x20F4E530)
#define PPNECMMCEDH_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x20F4E190)
#define PPNECMMCEDH__CTOR_OFFSET UNITYSDK_OFFSET(0x20F4E0F0)

inline static constexpr unsigned int PPNECMMCEDH_TypeDefinitionIndex = 100448;

class PPNECMMCEDH : public ::ODJFHFAJKPN
{
public:
	::System::Collections::Generic::Dictionary_2<::CDBBHBNOOCI, ::System::Int32>* NPOKFGGNCJJ; // 0x60
	::LBMLFLKCGPO* HBJOMBHDEDL; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPNECMMCEDH__CTOR_OFFSET))(this);
	}

	::ODJFHFAJKPN* KBMCCJFGBFI(::System::Boolean LJLCGKOPMDJ)
	{
		return ((::ODJFHFAJKPN*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PPNECMMCEDH_KBMCCJFGBFI_OFFSET))(this, LJLCGKOPMDJ);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPNECMMCEDH_CJNNEEGCDGC_OFFSET))(this);
	}

	::System::Int32 IDAEOBBEJDD(::System::Int32 ILMBBAJJKMH)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PPNECMMCEDH_IDAEOBBEJDD_OFFSET))(this, ILMBBAJJKMH);
	}

	::System::Void JEKNIEKDOGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPNECMMCEDH_JEKNIEKDOGK_OFFSET))(this);
	}

	::System::Int32 CHFFAKBAEBJ(::System::Int32 JHCNJMPAMGC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PPNECMMCEDH_CHFFAKBAEBJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::ODJFHFAJKPN* DMFHPOFELKA(::System::Boolean JHCNJMPAMGC)
	{
		return ((::ODJFHFAJKPN*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PPNECMMCEDH_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC);
	}
};
