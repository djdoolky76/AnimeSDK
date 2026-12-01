#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define JAJMLDHBDOB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16250BE0)
#define JAJMLDHBDOB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16250AA0)
#define JAJMLDHBDOB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x162508D0)
#define JAJMLDHBDOB__CTOR_OFFSET UNITYSDK_OFFSET(0x16250BD0)

inline static constexpr unsigned int JAJMLDHBDOB_TypeDefinitionIndex = 65437;

class JAJMLDHBDOB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x18
	::EBCLJGKEICM* BCNODCMCKGM; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::EBCLJGKEICM* BOPEOJGBKPL; // 0x30
	::EBCLJGKEICM* LJGFMLJANOD; // 0x38
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAJMLDHBDOB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JAJMLDHBDOB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JAJMLDHBDOB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAJMLDHBDOB_OOMHGIGLFKE_OFFSET))(this);
	}
};
