#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define KPPJPAONOFC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x135D9AD0)
#define KPPJPAONOFC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x135D9A40)
#define KPPJPAONOFC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x135D9860)
#define KPPJPAONOFC__CTOR_OFFSET UNITYSDK_OFFSET(0x135D9AC0)

inline static constexpr unsigned int KPPJPAONOFC_TypeDefinitionIndex = 65906;

class KPPJPAONOFC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* KJDGLHEOLIE; // 0x18
	::UnityEngine::RectTransform* FBKNEGDFFJE; // 0x20
	::UnityEngine::RectTransform* KCPCLAMMMAP; // 0x28
	::UnityEngine::GameObject* MBHJABNFJEI; // 0x30
	::FBHGBBPGIDE* BALLIDFENBI; // 0x38
	::UnityEngine::GameObject* KKDJNJDHJDJ; // 0x40
	::UnityEngine::GameObject* CCLIFPHMPAC; // 0x48
	::UnityEngine::GameObject* MFIFCHLPIKM; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPJPAONOFC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KPPJPAONOFC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KPPJPAONOFC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPJPAONOFC_OOMHGIGLFKE_OFFSET))(this);
	}
};
