#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
template <typename T> class GAHFEIFNJIF_1;

#define NJKJKCPJODD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1521EE10)
#define NJKJKCPJODD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1521ED20)
#define NJKJKCPJODD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1521EB90)
#define NJKJKCPJODD__CTOR_OFFSET UNITYSDK_OFFSET(0x1521EE00)

inline static constexpr unsigned int NJKJKCPJODD_TypeDefinitionIndex = 41825;

class NJKJKCPJODD : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* CDILJCBKOMC; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* PBFLJCJFLJN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKJKCPJODD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NJKJKCPJODD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKJKCPJODD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NJKJKCPJODD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
