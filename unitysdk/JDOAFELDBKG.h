#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define JDOAFELDBKG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x165BCF90)
#define JDOAFELDBKG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x165BCE30)
#define JDOAFELDBKG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x165BCBE0)
#define JDOAFELDBKG__CTOR_OFFSET UNITYSDK_OFFSET(0x165BCF80)

inline static constexpr unsigned int JDOAFELDBKG_TypeDefinitionIndex = 69321;

class JDOAFELDBKG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x18
	::FBHGBBPGIDE* IPADACHJGMN; // 0x20
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x28
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x30
	::UnityEngine::Transform* DOFFJHONBOD; // 0x38
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x40
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x48
	::UnityEngine::Animation* OAKLOBJLLKD; // 0x50
	::EBCLJGKEICM* LLKCFEIJPHI; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDOAFELDBKG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDOAFELDBKG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDOAFELDBKG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDOAFELDBKG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
