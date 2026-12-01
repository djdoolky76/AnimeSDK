#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
template <typename T> class GAHFEIFNJIF_1;

#define NGNICOFFEOD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17011820)
#define NGNICOFFEOD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17011700)
#define NGNICOFFEOD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x170114F0)
#define NGNICOFFEOD__CTOR_OFFSET UNITYSDK_OFFSET(0x17011810)

inline static constexpr unsigned int NGNICOFFEOD_TypeDefinitionIndex = 62316;

class NGNICOFFEOD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* MDFCPIOFDFN; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* KCLJJCDDEKJ; // 0x20
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* GPCOILDOGHD; // 0x30
	::EBCLJGKEICM* BPEDIHBAJAC; // 0x38
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGNICOFFEOD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NGNICOFFEOD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGNICOFFEOD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NGNICOFFEOD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
