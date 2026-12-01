#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIActivityCompWeekRewardBtnWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }
template <typename T> class DKHLMKMHCDN_1;

#define CNEPPAFEPBH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1396A6D0)
#define CNEPPAFEPBH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1396A5E0)
#define CNEPPAFEPBH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1396A400)
#define CNEPPAFEPBH__CTOR_OFFSET UNITYSDK_OFFSET(0x1396A6C0)

inline static constexpr unsigned int CNEPPAFEPBH_TypeDefinitionIndex = 69980;

class CNEPPAFEPBH : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LJNJLBAILFO; // 0x18
	::UnityEngine::Transform* FKJBHBFKFAC; // 0x20
	::UnityEngine::Transform* NMFMIJBNHFB; // 0x28
	::MonoUITableScrollV2* NMPFADIGGIF; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompWeekRewardBtnWidgetController*>* IIKNCMGNGNF; // 0x38
	::UnityEngine::Animation* ILMIKPMCJDA; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNEPPAFEPBH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CNEPPAFEPBH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNEPPAFEPBH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CNEPPAFEPBH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
