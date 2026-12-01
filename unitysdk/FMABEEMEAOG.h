#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
template <typename T> class GAHFEIFNJIF_1;

#define FMABEEMEAOG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x140641B0)
#define FMABEEMEAOG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14064020)
#define FMABEEMEAOG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14063D90)
#define FMABEEMEAOG__CTOR_OFFSET UNITYSDK_OFFSET(0x140641A0)

inline static constexpr unsigned int FMABEEMEAOG_TypeDefinitionIndex = 96306;

class FMABEEMEAOG : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* NJPDDONGKCM; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* HGEKNBHBJLE; // 0x20
	::EBCLJGKEICM* DIMNGAKLEPB; // 0x28
	::UnityEngine::Transform* FNHLEFGNCNC; // 0x30
	::EBCLJGKEICM* PBEPENKJDFA; // 0x38
	::EBCLJGKEICM* JONHBKEGONK; // 0x40
	::GAHFEIFNJIF_1<::System::Object*>* MFIGGEJGNLJ; // 0x48
	::EBCLJGKEICM* LOGHOCJEMAD; // 0x50
	::EBCLJGKEICM* GJKKOAIFDMN; // 0x58
	::UnityEngine::GameObject* IEIFMCHNDML; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMABEEMEAOG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMABEEMEAOG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMABEEMEAOG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMABEEMEAOG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
