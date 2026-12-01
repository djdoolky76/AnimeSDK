#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
template <typename T> class GAHFEIFNJIF_1;

#define CGNODMLAHOM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17BD2DD0)
#define CGNODMLAHOM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17BD2D20)
#define CGNODMLAHOM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17BD2B80)
#define CGNODMLAHOM__CTOR_OFFSET UNITYSDK_OFFSET(0x17BD2DC0)

inline static constexpr unsigned int CGNODMLAHOM_TypeDefinitionIndex = 71816;

class CGNODMLAHOM : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* POLOLOGJOAI; // 0x18
	::UnityEngine::GameObject* CCLIFPHMPAC; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* GCOIAONPMIB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGNODMLAHOM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CGNODMLAHOM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CGNODMLAHOM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGNODMLAHOM_OOMHGIGLFKE_OFFSET))(this);
	}
};
