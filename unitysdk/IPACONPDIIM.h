#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define IPACONPDIIM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x160BA150)
#define IPACONPDIIM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x160BA010)
#define IPACONPDIIM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x160B9C50)
#define IPACONPDIIM__CTOR_OFFSET UNITYSDK_OFFSET(0x160BA140)

inline static constexpr unsigned int IPACONPDIIM_TypeDefinitionIndex = 61440;

class IPACONPDIIM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* FPPMAJFCILA; // 0x18
	::UnityEngine::Transform* JCDJFCNENCA; // 0x20
	::EBCLJGKEICM* MKJKNEFCJFA; // 0x28
	::UnityEngine::GameObject* MIMELHEFILA; // 0x30
	::UnityEngine::Transform* PCFCHJHELEH; // 0x38
	::UnityEngine::GameObject* HGDHADBMFOJ; // 0x40
	::EBCLJGKEICM* GHJMHAOGIEG; // 0x48
	::UnityEngine::Transform* KLKEOOPAGON; // 0x50
	::UnityEngine::GameObject* HKJMADCMLLD; // 0x58
	::UnityEngine::Transform* JHFIFKABHOI; // 0x60
	::UnityEngine::Transform* LDPAFEMLJIO; // 0x68
	::UnityEngine::Transform* FLKNMFBLPLJ; // 0x70
	::UnityEngine::GameObject* FFKGKJIICGI; // 0x78
	::UnityEngine::Transform* CGGAHBLKJPA; // 0x80
	::UnityEngine::GameObject* INOAGFMMGHP; // 0x88
	::EBCLJGKEICM* ENIFNCEKCDO; // 0x90
	::UnityEngine::GameObject* NLLJLHGCFKH; // 0x98
	::UnityEngine::Animation* BNLAKPMFPLO; // 0xA0
	::UnityEngine::Transform* OPPGEAIFDJJ; // 0xA8
	::UnityEngine::Transform* MMKIKOGJDGK; // 0xB0
	::UnityEngine::Transform* NPCDKJNCKOG; // 0xB8
	::EBCLJGKEICM* LAHDHMKEIGP; // 0xC0
	::UnityEngine::Transform* EGFEPNKDOCD; // 0xC8
	::UnityEngine::Animation* NDFNFNBAPKL; // 0xD0
	::UnityEngine::Transform* EPLKIDDDFIH; // 0xD8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPACONPDIIM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IPACONPDIIM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IPACONPDIIM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPACONPDIIM_OOMHGIGLFKE_OFFSET))(this);
	}
};
