#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIScaryNightBossHPBarWidgetController; }
namespace MoleMole { class UIScaryNightDeckCardsWidgetController; }
namespace MoleMole { class UIScaryNightInLevelBuffWidgetController; }
namespace MoleMole { class UIScaryNightRoundWidgetController; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class FJPHOODKIEN_1;

#define LBKOCECJKEK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17E9C3C0)
#define LBKOCECJKEK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17E9C210)
#define LBKOCECJKEK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17E9BEC0)
#define LBKOCECJKEK__CTOR_OFFSET UNITYSDK_OFFSET(0x17E9C3B0)

inline static constexpr unsigned int LBKOCECJKEK_TypeDefinitionIndex = 52375;

class LBKOCECJKEK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* AFCPAAAGKNM; // 0x18
	::UnityEngine::RectTransform* COBPHHLHEJK; // 0x20
	::EBCLJGKEICM* CJKOCLIEFHA; // 0x28
	::EBCLJGKEICM* EKFCHIIOJHE; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIScaryNightRoundWidgetController*>* GJHADCKPDAB; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIScaryNightBossHPBarWidgetController*>* MGKIDNMGIEH; // 0x40
	::EBCLJGKEICM* DBMOGIOKJBB; // 0x48
	::EBCLJGKEICM* MGOLMIPMKKK; // 0x50
	::FJPHOODKIEN_1<::MoleMole::UIScaryNightInLevelBuffWidgetController*>* CFHMEMLHKDD; // 0x58
	::UnityEngine::CanvasGroup* MICFGOFMLIG; // 0x60
	::DKHLMKMHCDN_1<::MoleMole::UIScaryNightDeckCardsWidgetController*>* IFOFACPMMNI; // 0x68
	::EBCLJGKEICM* NNBNFBCLJBI; // 0x70
	::UnityEngine::RectTransform* AMCLDMANGCE; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBKOCECJKEK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LBKOCECJKEK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBKOCECJKEK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LBKOCECJKEK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
