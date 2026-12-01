#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define LBGJKJMIMED_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14B01F20)
#define LBGJKJMIMED_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14B01E00)
#define LBGJKJMIMED_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14B01BE0)
#define LBGJKJMIMED__CTOR_OFFSET UNITYSDK_OFFSET(0x14B01F10)

inline static constexpr unsigned int LBGJKJMIMED_TypeDefinitionIndex = 50586;

class LBGJKJMIMED : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x18
	::UnityEngine::Transform* MODOADNHEMH; // 0x20
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x28
	::FBHGBBPGIDE* BHBLKJLEPNI; // 0x30
	::UnityEngine::Transform* KFHOOKMIHDG; // 0x38
	::FBHGBBPGIDE* PGDKGLGJGBM; // 0x40
	::FBHGBBPGIDE* OKPKAFPAKOP; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBGJKJMIMED__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LBGJKJMIMED_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBGJKJMIMED_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LBGJKJMIMED_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
