#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIDoubleTipsInfoWidgetController; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define HDECFBGCOJL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15C80030)
#define HDECFBGCOJL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15C7FD90)
#define HDECFBGCOJL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15C7F8F0)
#define HDECFBGCOJL__CTOR_OFFSET UNITYSDK_OFFSET(0x15C80020)

inline static constexpr unsigned int HDECFBGCOJL_TypeDefinitionIndex = 79583;

class HDECFBGCOJL : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JHBMDLNNABN; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* DAHDHFLCJCG; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIDoubleTipsInfoWidgetController*>* DAHOGDMALOP; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* EGOOJNAJKJP; // 0x30
	::UnityEngine::GameObject* IPKCPMIEFDB; // 0x38
	::GAHFEIFNJIF_1<::System::Object*>* HABDMNGNLOH; // 0x40
	::UnityEngine::RectTransform* OODFHFPDBIO; // 0x48
	::FBHGBBPGIDE* KEHJKJAHDND; // 0x50
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x60
	::GAHFEIFNJIF_1<::System::Object*>* DEKAHHDHAPP; // 0x68
	::GAHFEIFNJIF_1<::System::Object*>* GJLNFDGOHPB; // 0x70
	::GAHFEIFNJIF_1<::System::Object*>* MJCIBOIAEHI; // 0x78
	::GAHFEIFNJIF_1<::System::Object*>* GIINCHAGGKO; // 0x80
	::GAHFEIFNJIF_1<::System::Object*>* DFIDCNOMJJE; // 0x88
	::GAHFEIFNJIF_1<::System::Object*>* OBMIMCGEENN; // 0x90
	::FBHGBBPGIDE* AGBLJEALKLE; // 0x98
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0xA0
	::UnityEngine::Transform* HCEHGMLFIBD; // 0xA8
	::FBHGBBPGIDE* GNLNCIHIJAM; // 0xB0
	::UnityEngine::RectTransform* HIAKOPMLMOH; // 0xB8
	::FBHGBBPGIDE* JDGEAEADPNJ; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDECFBGCOJL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HDECFBGCOJL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDECFBGCOJL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HDECFBGCOJL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
