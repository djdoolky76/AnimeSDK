#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
template <typename T> class GAHFEIFNJIF_1;

#define PHPAIMDBDCG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CF243B0)
#define PHPAIMDBDCG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CF242B0)
#define PHPAIMDBDCG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CF24050)
#define PHPAIMDBDCG__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF243A0)

inline static constexpr unsigned int PHPAIMDBDCG_TypeDefinitionIndex = 92978;

class PHPAIMDBDCG : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x18
	::JCDKDPFBJEG* AECPHFGBEHK; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* IPMCKGLNAGC; // 0x28
	::FBHGBBPGIDE* PHHIEOFEGPE; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* GMPPCENNHKN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHPAIMDBDCG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PHPAIMDBDCG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PHPAIMDBDCG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHPAIMDBDCG_OOMHGIGLFKE_OFFSET))(this);
	}
};
