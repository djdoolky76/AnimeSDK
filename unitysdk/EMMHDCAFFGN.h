#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
class UIControllerExtensionData;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
template <typename T> class GAHFEIFNJIF_1;

#define EMMHDCAFFGN_GIBDMNPDCKJ_OFFSET UNITYSDK_OFFSET(0x154D7EA0)
#define EMMHDCAFFGN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x154D81A0)
#define EMMHDCAFFGN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x154D8090)
#define EMMHDCAFFGN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x154D7C50)
#define EMMHDCAFFGN__CTOR_OFFSET UNITYSDK_OFFSET(0x154D8190)

inline static constexpr unsigned int EMMHDCAFFGN_TypeDefinitionIndex = 93193;

class EMMHDCAFFGN : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* EBKCDGCFNIA; // 0x18
	::EBCLJGKEICM* PPFCGLLIKNG; // 0x20
	::EBCLJGKEICM* COAPJAAFLMJ; // 0x28
	::UnityEngine::RectTransform* HJJFNIJOBKB; // 0x30
	::MoleMole::MonoGamepadModule* JPFBKPEAPKA; // 0x38
	::UnityEngine::RectTransform* HGEKNBHBJLE; // 0x40
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x48
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* KKNENPOHNIM; // 0x50
	::MoleMole::MonoGamepadModule* NIHDPBJCCIJ; // 0x58
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x60
	::UnityEngine::RectTransform* EIOOBIOGLND; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMMHDCAFFGN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EMMHDCAFFGN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EMMHDCAFFGN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMMHDCAFFGN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* GIBDMNPDCKJ(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EMMHDCAFFGN_GIBDMNPDCKJ_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
