#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define INDLKIDGOGO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19D295A0)
#define INDLKIDGOGO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19D29460)
#define INDLKIDGOGO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19D29260)
#define INDLKIDGOGO__CTOR_OFFSET UNITYSDK_OFFSET(0x19D29590)

inline static constexpr unsigned int INDLKIDGOGO_TypeDefinitionIndex = 80180;

class INDLKIDGOGO : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x18
	::EBCLJGKEICM* BOPEOJGBKPL; // 0x20
	::UnityEngine::GameObject* FAPINKGGHNL; // 0x28
	::UnityEngine::UI::Text* CIJJKKKJDFP; // 0x30
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x38
	::EBCLJGKEICM* LJGFMLJANOD; // 0x40
	::UnityEngine::Transform* NJMGKKLLJBC; // 0x48
	::EBCLJGKEICM* BCNODCMCKGM; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INDLKIDGOGO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + INDLKIDGOGO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INDLKIDGOGO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + INDLKIDGOGO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
