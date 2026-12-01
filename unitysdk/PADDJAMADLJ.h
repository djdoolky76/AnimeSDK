#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define PADDJAMADLJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x192992F0)
#define PADDJAMADLJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19299200)
#define PADDJAMADLJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19298F90)
#define PADDJAMADLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x192992E0)

inline static constexpr unsigned int PADDJAMADLJ_TypeDefinitionIndex = 48481;

class PADDJAMADLJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* INOMOLKOJOA; // 0x18
	::EBCLJGKEICM* DKCKNDDLGFP; // 0x20
	::UnityEngine::GameObject* PEOGMILENEP; // 0x28
	::UnityEngine::GameObject* ALNICOFHCHE; // 0x30
	::UnityEngine::GameObject* IHJOCGMLIHA; // 0x38
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x40
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x48
	::UnityEngine::GameObject* IGDAKAKOIOO; // 0x50
	::UnityEngine::GameObject* HDJGOHLCHEA; // 0x58
	::UnityEngine::GameObject* BIKDPFFMJEI; // 0x60
	::UnityEngine::GameObject* GBHGFPHOIMO; // 0x68
	::UnityEngine::UI::Text* NHGLKMOLOCH; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PADDJAMADLJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PADDJAMADLJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PADDJAMADLJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PADDJAMADLJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
