#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIZenkovItemIconBtnWidgetController; }
template <typename T> class FJPHOODKIEN_1;

#define NGPIBBCBKCO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1355CA20)
#define NGPIBBCBKCO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1355C900)
#define NGPIBBCBKCO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1355C6D0)
#define NGPIBBCBKCO__CTOR_OFFSET UNITYSDK_OFFSET(0x1355CA10)

inline static constexpr unsigned int NGPIBBCBKCO_TypeDefinitionIndex = 42031;

class NGPIBBCBKCO : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x18
	::MoleMole::MonoGamepadModule* MIGEJFFOLIJ; // 0x20
	::FJPHOODKIEN_1<::MoleMole::UIZenkovItemIconBtnWidgetController*>* MFHGEJOIOCM; // 0x28
	::FJPHOODKIEN_1<::MoleMole::UIZenkovItemIconBtnWidgetController*>* KJPJHHGBNDG; // 0x30
	::FJPHOODKIEN_1<::MoleMole::UIZenkovItemIconBtnWidgetController*>* GCNCAHKDMDO; // 0x38
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x40
	::FJPHOODKIEN_1<::MoleMole::UIZenkovItemIconBtnWidgetController*>* OAODJLMJJFC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGPIBBCBKCO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NGPIBBCBKCO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NGPIBBCBKCO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGPIBBCBKCO_OOMHGIGLFKE_OFFSET))(this);
	}
};
