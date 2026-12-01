#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
template <typename T> class GAHFEIFNJIF_1;

#define FINGMCMENDE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19879540)
#define FINGMCMENDE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19879470)
#define FINGMCMENDE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19879260)
#define FINGMCMENDE__CTOR_OFFSET UNITYSDK_OFFSET(0x19879530)

inline static constexpr unsigned int FINGMCMENDE_TypeDefinitionIndex = 46621;

class FINGMCMENDE : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* AECPHFGBEHK; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* IENKCNOLEFJ; // 0x20
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* HEGOLHICCIA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FINGMCMENDE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FINGMCMENDE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FINGMCMENDE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FINGMCMENDE_OOMHGIGLFKE_OFFSET))(this);
	}
};
