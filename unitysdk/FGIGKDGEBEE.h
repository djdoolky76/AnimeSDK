#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define FGIGKDGEBEE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19A90E30)
#define FGIGKDGEBEE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19A90DA0)
#define FGIGKDGEBEE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19A90B30)
#define FGIGKDGEBEE__CTOR_OFFSET UNITYSDK_OFFSET(0x19A90E20)

inline static constexpr unsigned int FGIGKDGEBEE_TypeDefinitionIndex = 89858;

class FGIGKDGEBEE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* KGALKFDFAGC; // 0x18
	::UnityEngine::GameObject* BDIJBKKLMIA; // 0x20
	::UnityEngine::GameObject* IIDHLGBDLBG; // 0x28
	::UnityEngine::GameObject* PGDKGLGJGBM; // 0x30
	::UnityEngine::GameObject* HOHAMMHNLCF; // 0x38
	::UnityEngine::GameObject* BALLIDFENBI; // 0x40
	::UnityEngine::GameObject* AGCPPFFKNOA; // 0x48
	::UnityEngine::GameObject* KMOENNHFIJE; // 0x50
	::FBHGBBPGIDE* KAIIIGDAHBN; // 0x58
	::UnityEngine::GameObject* MCACNNBKLLK; // 0x60
	::UnityEngine::GameObject* KKDJNJDHJDJ; // 0x68
	::UnityEngine::GameObject* MFIFCHLPIKM; // 0x70
	::UnityEngine::GameObject* ACAADNCNMHI; // 0x78
	::UnityEngine::GameObject* CGGHIBPHMLL; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGIGKDGEBEE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FGIGKDGEBEE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGIGKDGEBEE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FGIGKDGEBEE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
