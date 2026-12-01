#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define PNGCJBEJHMN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1F95E470)
#define PNGCJBEJHMN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1F95E330)
#define PNGCJBEJHMN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1F95DFE0)
#define PNGCJBEJHMN__CTOR_OFFSET UNITYSDK_OFFSET(0x1F95E460)

inline static constexpr unsigned int PNGCJBEJHMN_TypeDefinitionIndex = 76735;

class PNGCJBEJHMN : public ::NCDBOLPGMJP
{
public:
	::EFDJPODAPIJ* FIKFMAHJFEJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* DHGHOMIGBHL; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* JCEAFLAOBBH; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* ENDMELKHGID; // 0x30
	::EBCLJGKEICM* CCIABMKAJJI; // 0x38
	::GAHFEIFNJIF_1<::System::Object*>* HBHGHOADPIK; // 0x40
	::FBHGBBPGIDE* LPCKEKEGMLD; // 0x48
	::UnityEngine::Transform* GDGBLBJDDDD; // 0x50
	::JCDKDPFBJEG* CIHEKGLJKDA; // 0x58
	::GAHFEIFNJIF_1<::System::Object*>* ANGJOKBCKHM; // 0x60
	::UnityEngine::Transform* OCCNJIGBMBG; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGCJBEJHMN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNGCJBEJHMN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGCJBEJHMN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNGCJBEJHMN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
