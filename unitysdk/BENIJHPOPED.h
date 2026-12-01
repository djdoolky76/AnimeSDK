#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIActivitySkyPopRewardWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class FJPHOODKIEN_1;

#define BENIJHPOPED_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13744090)
#define BENIJHPOPED_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13743F90)
#define BENIJHPOPED_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13743D70)
#define BENIJHPOPED__CTOR_OFFSET UNITYSDK_OFFSET(0x13744080)

inline static constexpr unsigned int BENIJHPOPED_TypeDefinitionIndex = 67164;

class BENIJHPOPED : public ::NCDBOLPGMJP
{
public:
	::FJPHOODKIEN_1<::MoleMole::UIActivitySkyPopRewardWidgetController*>* NKAADIOBNJM; // 0x18
	::MoleMole::MonoGamepadModule* FCJJMOGGGIN; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x28
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x30
	::FJPHOODKIEN_1<::MoleMole::UIActivitySkyPopRewardWidgetController*>* ODJFHAFFMNN; // 0x38
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* LJALCMGCKKI; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* DJLECDNKLGA; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BENIJHPOPED__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BENIJHPOPED_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BENIJHPOPED_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BENIJHPOPED_OOMHGIGLFKE_OFFSET))(this);
	}
};
