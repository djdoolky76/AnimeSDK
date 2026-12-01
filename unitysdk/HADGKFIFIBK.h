#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define HADGKFIFIBK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13A33050)
#define HADGKFIFIBK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13A32D60)
#define HADGKFIFIBK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A32900)
#define HADGKFIFIBK__CTOR_OFFSET UNITYSDK_OFFSET(0x13A33040)

inline static constexpr unsigned int HADGKFIFIBK_TypeDefinitionIndex = 90001;

class HADGKFIFIBK : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* NIAOJLHOGLC; // 0x18
	::EBCLJGKEICM* FMIEPAMKEBL; // 0x20
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x28
	::FBHGBBPGIDE* MBDKEHIIOEE; // 0x30
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x38
	::FBHGBBPGIDE* EMFJGPONMMF; // 0x40
	::EBCLJGKEICM* EFBPBNLOPAM; // 0x48
	::UnityEngine::RectTransform* KMMJDKHLFFM; // 0x50
	::UnityEngine::RectTransform* HNOBFJMCFCA; // 0x58
	::UnityEngine::CanvasGroup* CNDONDDGBCD; // 0x60
	::UnityEngine::CanvasGroup* JDGEAEADPNJ; // 0x68
	::FBHGBBPGIDE* GPBBLLJJGAN; // 0x70
	::UnityEngine::RectTransform* PMEMCLNHDJD; // 0x78
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x80
	::FBHGBBPGIDE* NGDNBBLJHHF; // 0x88
	::FBHGBBPGIDE* ACCACAAPMMP; // 0x90
	::UnityEngine::RectTransform* FPBPIDFJMNF; // 0x98
	::FBHGBBPGIDE* FMCFBAIJNCA; // 0xA0
	::FBHGBBPGIDE* DEDAFFGKGJE; // 0xA8
	::UnityEngine::RectTransform* NOBEEFFGGAO; // 0xB0
	::FBHGBBPGIDE* CNIPFGDALPN; // 0xB8
	::FBHGBBPGIDE* BBEBGKDODEJ; // 0xC0
	::FBHGBBPGIDE* GLKKKFILLJF; // 0xC8
	::FBHGBBPGIDE* GOFFCMOEIGA; // 0xD0
	::EBCLJGKEICM* DLKDILICGLJ; // 0xD8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HADGKFIFIBK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HADGKFIFIBK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HADGKFIFIBK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HADGKFIFIBK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
