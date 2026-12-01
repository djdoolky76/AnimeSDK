#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class RectTransform; }
template <typename T> class GAHFEIFNJIF_1;

#define DNJCFNAGOND_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19659D60)
#define DNJCFNAGOND_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19659CB0)
#define DNJCFNAGOND_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19659AF0)
#define DNJCFNAGOND__CTOR_OFFSET UNITYSDK_OFFSET(0x19659D50)

inline static constexpr unsigned int DNJCFNAGOND_TypeDefinitionIndex = 76083;

class DNJCFNAGOND : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Canvas* BOIKDOHAKAO; // 0x18
	::UnityEngine::RectTransform* COBPHHLHEJK; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* PIDPOGFMICM; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* HJNMCLFOJGM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNJCFNAGOND__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DNJCFNAGOND_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNJCFNAGOND_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DNJCFNAGOND_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
