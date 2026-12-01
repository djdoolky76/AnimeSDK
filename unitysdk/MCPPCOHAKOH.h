#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define MCPPCOHAKOH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11D68060)
#define MCPPCOHAKOH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x11D67EB0)
#define MCPPCOHAKOH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11D67B80)
#define MCPPCOHAKOH__CTOR_OFFSET UNITYSDK_OFFSET(0x11D68050)

inline static constexpr unsigned int MCPPCOHAKOH_TypeDefinitionIndex = 50707;

class MCPPCOHAKOH : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* IOHMOOKCOOL; // 0x18
	::EBCLJGKEICM* IONDFHEJMDK; // 0x20
	::EBCLJGKEICM* LPBEIIMKPHG; // 0x28
	::EBCLJGKEICM* GMIPHDJOECL; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* MBELFCJBPKE; // 0x38
	::EBCLJGKEICM* FLFANBEECEE; // 0x40
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* IMHJGIPAOOJ; // 0x50
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x58
	::GAHFEIFNJIF_1<::System::Object*>* BCGPJMPBLLJ; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x68
	::EBCLJGKEICM* JOGGMCLACCF; // 0x70
	::BAMNBJMCMFE* JLKNGIMLPOM; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPPCOHAKOH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MCPPCOHAKOH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MCPPCOHAKOH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPPCOHAKOH_OOMHGIGLFKE_OFFSET))(this);
	}
};
