#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIBallGameInLevelCollectBulletWidgetController; }
namespace MoleMole { class UIControlCollection; }
template <typename T> class FJPHOODKIEN_1;

#define EBDINJGCIPO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C576780)
#define EBDINJGCIPO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C5766D0)
#define EBDINJGCIPO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C576550)
#define EBDINJGCIPO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C576770)

inline static constexpr unsigned int EBDINJGCIPO_TypeDefinitionIndex = 42579;

class EBDINJGCIPO : public ::NCDBOLPGMJP
{
public:
	::FJPHOODKIEN_1<::MoleMole::UIBallGameInLevelCollectBulletWidgetController*>* MCFAJNEDOPN; // 0x18
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBDINJGCIPO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EBDINJGCIPO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EBDINJGCIPO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBDINJGCIPO_OOMHGIGLFKE_OFFSET))(this);
	}
};
