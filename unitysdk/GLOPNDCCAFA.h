#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define GLOPNDCCAFA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1888C1D0)
#define GLOPNDCCAFA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1888C060)
#define GLOPNDCCAFA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1888BDA0)
#define GLOPNDCCAFA__CTOR_OFFSET UNITYSDK_OFFSET(0x1888C1C0)

inline static constexpr unsigned int GLOPNDCCAFA_TypeDefinitionIndex = 49316;

class GLOPNDCCAFA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* LJONDJCLAON; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* PAPHJCCGLJE; // 0x20
	::FBHGBBPGIDE* DENONNCELMM; // 0x28
	::FBHGBBPGIDE* OAGLKDJCNDF; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MFFHOBBDNHN; // 0x38
	::FBHGBBPGIDE* GDKBFFEBMOL; // 0x40
	::GAHFEIFNJIF_1<::System::Object*>* MMDGOPMDNFL; // 0x48
	::EBCLJGKEICM* FLPFMJOCPNF; // 0x50
	::GAHFEIFNJIF_1<::System::Object*>* HJILMHLJAKF; // 0x58
	::EBCLJGKEICM* CEJLHIEMCBJ; // 0x60
	::UnityEngine::RectTransform* HFBDLBFFPLB; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLOPNDCCAFA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GLOPNDCCAFA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLOPNDCCAFA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GLOPNDCCAFA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
