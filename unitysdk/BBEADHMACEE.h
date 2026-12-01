#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define BBEADHMACEE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x211753A0)
#define BBEADHMACEE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x21175310)
#define BBEADHMACEE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x21175020)
#define BBEADHMACEE__CTOR_OFFSET UNITYSDK_OFFSET(0x21175390)

inline static constexpr unsigned int BBEADHMACEE_TypeDefinitionIndex = 98985;

class BBEADHMACEE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FAIFJLNHLFD; // 0x18
	::UnityEngine::Transform* IJKDBPOFPHG; // 0x20
	::UnityEngine::Transform* LOMGINFKNBG; // 0x28
	::UnityEngine::RectTransform* OOKMLHFEHFM; // 0x30
	::UnityEngine::Transform* FKDLAKGFNLB; // 0x38
	::UnityEngine::GameObject* CJGJEFKDEJE; // 0x40
	::UnityEngine::RectTransform* LPIMNPIDODL; // 0x48
	::UnityEngine::Transform* KIAAFNBFAAM; // 0x50
	::UnityEngine::Transform* LHPCFDGOEGF; // 0x58
	::EBCLJGKEICM* NNBNFBCLJBI; // 0x60
	::UnityEngine::RectTransform* GCOIAONPMIB; // 0x68
	::UnityEngine::GameObject* NCICDCOOIAF; // 0x70
	::JCDKDPFBJEG* PIDPOGFMICM; // 0x78
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x80
	::UnityEngine::Transform* FBPEMBEPLOH; // 0x88
	::UnityEngine::Transform* JJFEHAOCMIE; // 0x90
	::UnityEngine::RectTransform* GIJDCPCMLMK; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBEADHMACEE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBEADHMACEE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBEADHMACEE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBEADHMACEE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
