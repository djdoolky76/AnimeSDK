#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FEAILDDACDF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x204E0590)
#define FEAILDDACDF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x204E0480)
#define FEAILDDACDF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x204E01F0)
#define FEAILDDACDF__CTOR_OFFSET UNITYSDK_OFFSET(0x204E0580)

inline static constexpr unsigned int FEAILDDACDF_TypeDefinitionIndex = 100538;

class FEAILDDACDF : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* IONDFHEJMDK; // 0x18
	::UnityEngine::GameObject* JIKDIEBNGAN; // 0x20
	::EBCLJGKEICM* FDOECJMEICH; // 0x28
	::UnityEngine::GameObject* NHCOLGIJMGM; // 0x30
	::UnityEngine::Transform* DBCAMMPPAPI; // 0x38
	::FBHGBBPGIDE* CLFOHNGMFJI; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* GPMLGENEFKP; // 0x48
	::UnityEngine::Transform* HPBBEJIFLKK; // 0x50
	::UnityEngine::Transform* DKJEDMEMENE; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* MHBAHEIGLKP; // 0x60
	::UnityEngine::Animation* NNMBHHLOADM; // 0x68
	::UnityEngine::GameObject* IOOENKECHDL; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* EIGKOKDCFLN; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEAILDDACDF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FEAILDDACDF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEAILDDACDF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FEAILDDACDF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
