#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
template <typename T> class GAHFEIFNJIF_1;

#define MHFKOCFJAIF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15D603C0)
#define MHFKOCFJAIF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15D60310)
#define MHFKOCFJAIF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15D601A0)
#define MHFKOCFJAIF__CTOR_OFFSET UNITYSDK_OFFSET(0x15D603B0)

inline static constexpr unsigned int MHFKOCFJAIF_TypeDefinitionIndex = 71394;

class MHFKOCFJAIF : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* AMCEMEHGGBK; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* OOMKGCHMPNJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHFKOCFJAIF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MHFKOCFJAIF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MHFKOCFJAIF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHFKOCFJAIF_OOMHGIGLFKE_OFFSET))(this);
	}
};
