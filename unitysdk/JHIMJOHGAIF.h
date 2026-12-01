#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define JHIMJOHGAIF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18EFA930)
#define JHIMJOHGAIF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18EFA830)
#define JHIMJOHGAIF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18EFA600)
#define JHIMJOHGAIF__CTOR_OFFSET UNITYSDK_OFFSET(0x18EFA920)

inline static constexpr unsigned int JHIMJOHGAIF_TypeDefinitionIndex = 45656;

class JHIMJOHGAIF : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* GBHGFPHOIMO; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* POCMMPNIKEA; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* OLKMALAELMA; // 0x28
	::MonoUITableScrollV2* PNDPNOCNKOD; // 0x30
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x40
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x48
	::EBCLJGKEICM* BPEDIHBAJAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHIMJOHGAIF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHIMJOHGAIF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHIMJOHGAIF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHIMJOHGAIF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
