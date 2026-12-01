#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralSortWidgetController; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
template <typename T> class DKHLMKMHCDN_1;

#define JNFCPKNNPGF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x178917A0)
#define JNFCPKNNPGF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x178915B0)
#define JNFCPKNNPGF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17891280)
#define JNFCPKNNPGF__CTOR_OFFSET UNITYSDK_OFFSET(0x17891790)

inline static constexpr unsigned int JNFCPKNNPGF_TypeDefinitionIndex = 61374;

class JNFCPKNNPGF : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* FLNJOHKBBJN; // 0x18
	::EBCLJGKEICM* LJNJLBAILFO; // 0x20
	::UnityEngine::GameObject* GHLLILLPCIC; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralSortWidgetController*>* JHHKEMMPGOD; // 0x30
	::FBHGBBPGIDE* JMEJEPFEPHI; // 0x38
	::UnityEngine::Transform* ONLMCMIDPAI; // 0x40
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x48
	::EBCLJGKEICM* IINDBPEMKOF; // 0x50
	::FBHGBBPGIDE* KILJFJGAIMM; // 0x58
	::MonoUITableScrollV2* GBAMBJPMNDM; // 0x60
	::FBHGBBPGIDE* OLAGEFLKKNJ; // 0x68
	::UnityEngine::Transform* MJNOIJFECOO; // 0x70
	::UnityEngine::Transform* CBILKKNMJJH; // 0x78
	::UnityEngine::Animation* EJKPFCHEGFP; // 0x80
	::EBCLJGKEICM* HLAIKGDFDLD; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFCPKNNPGF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JNFCPKNNPGF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFCPKNNPGF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JNFCPKNNPGF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
