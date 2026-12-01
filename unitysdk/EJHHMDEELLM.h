#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class MonoInputKey; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
template <typename T> class GAHFEIFNJIF_1;

#define EJHHMDEELLM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1AC83C20)
#define EJHHMDEELLM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1AC83B20)
#define EJHHMDEELLM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AC83890)
#define EJHHMDEELLM__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC83C10)

inline static constexpr unsigned int EJHHMDEELLM_TypeDefinitionIndex = 40099;

class EJHHMDEELLM : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoInputKey* BEEHGFPPKJL; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* EJAPJDKGKIM; // 0x20
	::MoleMole::NotificationBadgeEx* ILFNCADMNPJ; // 0x28
	::UnityEngine::GameObject* MNHLKJNGKDL; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* PCMLGACGJBD; // 0x38
	::MoleMole::MonoGamepadModule* IIAMHNJGLIF; // 0x40
	::FBHGBBPGIDE* OAIFMENEOAF; // 0x48
	::MoleMole::UIGeneralButtonController* HGBHCODAGGH; // 0x50
	::EBCLJGKEICM* MJKJPOJCOKJ; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJHHMDEELLM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJHHMDEELLM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJHHMDEELLM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJHHMDEELLM_OOMHGIGLFKE_OFFSET))(this);
	}
};
