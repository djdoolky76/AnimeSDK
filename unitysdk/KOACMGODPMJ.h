#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class TextMesh; }
namespace UnityEngine::Playables { class PlayableDirector; }
template <typename T> class GAHFEIFNJIF_1;

#define KOACMGODPMJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13F13200)
#define KOACMGODPMJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13F13170)
#define KOACMGODPMJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13F12F40)
#define KOACMGODPMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13F131F0)

inline static constexpr unsigned int KOACMGODPMJ_TypeDefinitionIndex = 80803;

class KOACMGODPMJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::TextMesh* HNCMNAMIBPP; // 0x18
	::UnityEngine::TextMesh* JCEDLFLEKKO; // 0x20
	::UnityEngine::GameObject* NNMKNNHDFMK; // 0x28
	::UnityEngine::TextMesh* LDGAAEBAFHI; // 0x30
	::UnityEngine::Playables::PlayableDirector* NABKEPEFNLG; // 0x38
	::UnityEngine::TextMesh* AECNCAJOBFK; // 0x40
	::UnityEngine::TextMesh* EAJKMKODOCF; // 0x48
	::UnityEngine::Camera* OBGEBONMNJC; // 0x50
	::UnityEngine::TextMesh* DFKIOHAOOPI; // 0x58
	::UnityEngine::TextMesh* HLABDBEFOCG; // 0x60
	::GAHFEIFNJIF_1<::System::Object*>* INILFCOBLJN; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOACMGODPMJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KOACMGODPMJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOACMGODPMJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KOACMGODPMJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
