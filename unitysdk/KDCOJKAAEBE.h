#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EFDJPODAPIJ;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
template <typename T> class GAHFEIFNJIF_1;

#define KDCOJKAAEBE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17E60360)
#define KDCOJKAAEBE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17E60260)
#define KDCOJKAAEBE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17E5FF70)
#define KDCOJKAAEBE__CTOR_OFFSET UNITYSDK_OFFSET(0x17E60350)

inline static constexpr unsigned int KDCOJKAAEBE_TypeDefinitionIndex = 62282;

class KDCOJKAAEBE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* JJCLFPLJNPA; // 0x18
	::UnityEngine::RectTransform* GGDPNPDCNGD; // 0x20
	::UnityEngine::RectTransform* KOBKMLFDPOE; // 0x28
	::UnityEngine::RectTransform* CEANDILIPKB; // 0x30
	::EFDJPODAPIJ* NBHOCOCGEFA; // 0x38
	::UnityEngine::RectTransform* FGPKCOJKHMH; // 0x40
	::UnityEngine::RectTransform* ALFCLIFDJCN; // 0x48
	::UnityEngine::RectTransform* PNPAJJGFBJE; // 0x50
	::UnityEngine::RectTransform* DAKNMCNLLBJ; // 0x58
	::UnityEngine::RectTransform* LDPFLGJNMGG; // 0x60
	::GAHFEIFNJIF_1<::System::Object*>* BNGEOCDGJDJ; // 0x68
	::GAHFEIFNJIF_1<::System::Object*>* HLNMBNOHPKA; // 0x70
	::GAHFEIFNJIF_1<::System::Object*>* EEDOHNCCOKI; // 0x78
	::UnityEngine::RectTransform* FIACHFJHHBP; // 0x80
	::UnityEngine::RectTransform* BIJBMMIGOOP; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDCOJKAAEBE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KDCOJKAAEBE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KDCOJKAAEBE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDCOJKAAEBE_OOMHGIGLFKE_OFFSET))(this);
	}
};
