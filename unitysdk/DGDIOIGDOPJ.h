#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIOBGBOINMH.h"

class ALLBJJHGHED;
class OEBEPLCCEKF;
namespace MoleMole { class UIGrandMarcelAdventureChildWindowController; }

#define DGDIOIGDOPJ_DLDFPBPDDBA_OFFSET UNITYSDK_OFFSET(0x19301BA0)
#define DGDIOIGDOPJ_HFCNJDJPENO_OFFSET UNITYSDK_OFFSET(0x19301D80)
#define DGDIOIGDOPJ_LPDEAHKOLEN_OFFSET UNITYSDK_OFFSET(0x19301E10)
#define DGDIOIGDOPJ_NCGHEKDBHGC_OFFSET UNITYSDK_OFFSET(0x193020C0)
#define DGDIOIGDOPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19301B00)

inline static constexpr unsigned int DGDIOIGDOPJ_TypeDefinitionIndex = 84773;

class DGDIOIGDOPJ : public ::AIOBGBOINMH
{
public:
	::MoleMole::UIGrandMarcelAdventureChildWindowController* HPGFOGOCKGP; // 0x50
	::OEBEPLCCEKF* KFPOGAIPKMB; // 0x58

	::System::Void _ctor(::ALLBJJHGHED* GIOEMIOJGDC)
	{
		return ((::System::Void(*)(::PVOID, ::ALLBJJHGHED*))((::PBYTE)hIl2Cpp + DGDIOIGDOPJ__CTOR_OFFSET))(this, GIOEMIOJGDC);
	}

	::System::Void DLDFPBPDDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGDIOIGDOPJ_DLDFPBPDDBA_OFFSET))(this);
	}

	::System::Void HFCNJDJPENO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGDIOIGDOPJ_HFCNJDJPENO_OFFSET))(this);
	}

	::System::Void LPDEAHKOLEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGDIOIGDOPJ_LPDEAHKOLEN_OFFSET))(this);
	}

	::System::Void NCGHEKDBHGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGDIOIGDOPJ_NCGHEKDBHGC_OFFSET))(this);
	}
};
