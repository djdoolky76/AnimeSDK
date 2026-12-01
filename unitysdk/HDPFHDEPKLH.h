#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define HDPFHDEPKLH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17561130)
#define HDPFHDEPKLH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17561060)
#define HDPFHDEPKLH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17560F10)
#define HDPFHDEPKLH__CTOR_OFFSET UNITYSDK_OFFSET(0x17561120)

inline static constexpr unsigned int HDPFHDEPKLH_TypeDefinitionIndex = 67325;

class HDPFHDEPKLH : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LJNJLBAILFO; // 0x18
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPFHDEPKLH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HDPFHDEPKLH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPFHDEPKLH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HDPFHDEPKLH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
