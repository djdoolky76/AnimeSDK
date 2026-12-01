#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIActivitySignInV3ItemWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define MAHAOFFOMNI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15646000)
#define MAHAOFFOMNI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15645EB0)
#define MAHAOFFOMNI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15645B90)
#define MAHAOFFOMNI__CTOR_OFFSET UNITYSDK_OFFSET(0x15645FF0)

inline static constexpr unsigned int MAHAOFFOMNI_TypeDefinitionIndex = 81127;

class MAHAOFFOMNI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* IFPDBDBMBPB; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIActivitySignInV3ItemWidgetController*>* PEEOPHEHGMG; // 0x20
	::UnityEngine::GameObject* ECCMAFPEBME; // 0x28
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* CHDDOOEGABA; // 0x38
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x40
	::UnityEngine::GameObject* LPIJHIGPOPD; // 0x48
	::EBCLJGKEICM* IONDFHEJMDK; // 0x50
	::UnityEngine::RectTransform* EJIGOOCHHFP; // 0x58
	::UnityEngine::GameObject* BEOLIEDJPIM; // 0x60
	::DKHLMKMHCDN_1<::MoleMole::UIActivitySignInV3ItemWidgetController*>* CEFIIONCHIO; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* GFDHFPBDLHP; // 0x70
	::EBCLJGKEICM* OKFJDAEKKNP; // 0x78
	::FBHGBBPGIDE* EDEDMFHDDJH; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHAOFFOMNI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MAHAOFFOMNI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MAHAOFFOMNI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHAOFFOMNI_OOMHGIGLFKE_OFFSET))(this);
	}
};
