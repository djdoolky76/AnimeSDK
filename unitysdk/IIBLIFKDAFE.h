#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
template <typename T> class GAHFEIFNJIF_1;

#define IIBLIFKDAFE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x21518A40)
#define IIBLIFKDAFE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x215189B0)
#define IIBLIFKDAFE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x21518810)
#define IIBLIFKDAFE__CTOR_OFFSET UNITYSDK_OFFSET(0x21518A30)

inline static constexpr unsigned int IIBLIFKDAFE_TypeDefinitionIndex = 99032;

class IIBLIFKDAFE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x18
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* AGNOEFMFAEO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBLIFKDAFE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IIBLIFKDAFE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBLIFKDAFE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IIBLIFKDAFE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
