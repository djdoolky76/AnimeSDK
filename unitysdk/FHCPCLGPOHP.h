#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define FHCPCLGPOHP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1734E470)
#define FHCPCLGPOHP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1734E3A0)
#define FHCPCLGPOHP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1734E220)
#define FHCPCLGPOHP__CTOR_OFFSET UNITYSDK_OFFSET(0x1734E460)

inline static constexpr unsigned int FHCPCLGPOHP_TypeDefinitionIndex = 81866;

class FHCPCLGPOHP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* GDFNEKEGMGA; // 0x18
	::UnityEngine::GameObject* MPHANALBHKP; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::UnityEngine::UI::Text* CLGGNFNJNGG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHCPCLGPOHP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FHCPCLGPOHP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHCPCLGPOHP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FHCPCLGPOHP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
