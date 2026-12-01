#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class Animation; }
template <typename T> class GAHFEIFNJIF_1;

#define CNHDNDPOGOG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x192CF6C0)
#define CNHDNDPOGOG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x192CF5B0)
#define CNHDNDPOGOG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x192CF390)
#define CNHDNDPOGOG__CTOR_OFFSET UNITYSDK_OFFSET(0x192CF6B0)

inline static constexpr unsigned int CNHDNDPOGOG_TypeDefinitionIndex = 66309;

class CNHDNDPOGOG : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JHBMDLNNABN; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* GGAFHHLLADC; // 0x20
	::UnityEngine::Animation* OBLNDOEOBOJ; // 0x28
	::MoleMole::MonoGamepadNavigatableList* IPDPINKFKOL; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* FLOFMPOPALN; // 0x38
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNHDNDPOGOG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CNHDNDPOGOG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNHDNDPOGOG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CNHDNDPOGOG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
