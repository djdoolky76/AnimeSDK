#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UISlider; }
template <typename T> class GAHFEIFNJIF_1;

#define ICGINBELBPI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16994B60)
#define ICGINBELBPI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16994950)
#define ICGINBELBPI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16994590)
#define ICGINBELBPI__CTOR_OFFSET UNITYSDK_OFFSET(0x16994B50)

inline static constexpr unsigned int ICGINBELBPI_TypeDefinitionIndex = 79762;

class ICGINBELBPI : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* GJLNFDGOHPB; // 0x18
	::FBHGBBPGIDE* KEHJKJAHDND; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* DEKAHHDHAPP; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* KLHAJJHFFOC; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* GIINCHAGGKO; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* ANMPNNBPFBB; // 0x40
	::UnityEngine::RectTransform* HIAKOPMLMOH; // 0x48
	::GAHFEIFNJIF_1<::System::Object*>* OBMIMCGEENN; // 0x50
	::EBCLJGKEICM* JHBMDLNNABN; // 0x58
	::FBHGBBPGIDE* JDGEAEADPNJ; // 0x60
	::GAHFEIFNJIF_1<::System::Object*>* DAHDHFLCJCG; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x70
	::UnityEngine::UI::Extension::UISlider* MDBKAPMJEML; // 0x78
	::UnityEngine::GameObject* GLLJEFNKECA; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* EDCBMCACBLK; // 0x88
	::FBHGBBPGIDE* GNLNCIHIJAM; // 0x90
	::FBHGBBPGIDE* AGBLJEALKLE; // 0x98
	::MoleMole::NotificationBadge* IDBEMGIPOHH; // 0xA0
	::UnityEngine::RectTransform* OODFHFPDBIO; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICGINBELBPI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICGINBELBPI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICGINBELBPI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICGINBELBPI_OOMHGIGLFKE_OFFSET))(this);
	}
};
