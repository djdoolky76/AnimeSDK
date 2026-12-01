#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define LDNGHEEJCFH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13F2E1E0)
#define LDNGHEEJCFH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13F2E0C0)
#define LDNGHEEJCFH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13F2DEF0)
#define LDNGHEEJCFH__CTOR_OFFSET UNITYSDK_OFFSET(0x13F2E1D0)

inline static constexpr unsigned int LDNGHEEJCFH_TypeDefinitionIndex = 39208;

class LDNGHEEJCFH : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* MEINEBMLKAH; // 0x18
	::EBCLJGKEICM* EIGPDJJJJJM; // 0x20
	::EBCLJGKEICM* FBNEMGNHFCG; // 0x28
	::EBCLJGKEICM* OKGLIKEOOOK; // 0x30
	::EBCLJGKEICM* IACPHFJLDLI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDNGHEEJCFH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LDNGHEEJCFH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LDNGHEEJCFH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDNGHEEJCFH_OOMHGIGLFKE_OFFSET))(this);
	}
};
