#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define LOIKEGPANND_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x126774D0)
#define LOIKEGPANND_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x126773D0)
#define LOIKEGPANND_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12677050)
#define LOIKEGPANND__CTOR_OFFSET UNITYSDK_OFFSET(0x126774C0)

inline static constexpr unsigned int LOIKEGPANND_TypeDefinitionIndex = 83959;

class LOIKEGPANND : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* DMBMPKIDEMP; // 0x18
	::UnityEngine::GameObject* LNEMOACKGMJ; // 0x20
	::EBCLJGKEICM* NJPDDONGKCM; // 0x28
	::EBCLJGKEICM* IONDFHEJMDK; // 0x30
	::UnityEngine::GameObject* EJGDNBBOHPC; // 0x38
	::UnityEngine::GameObject* GEOFKECJOJP; // 0x40
	::UnityEngine::RectTransform* OMIKJBPLMLG; // 0x48
	::UnityEngine::GameObject* JJPEKIHANPF; // 0x50
	::JCDKDPFBJEG* BOKFCLMEJEA; // 0x58
	::EBCLJGKEICM* KOJBJOAGFMO; // 0x60
	::UnityEngine::GameObject* MIKMGLGBAID; // 0x68
	::UnityEngine::GameObject* ALLENFPAKMD; // 0x70
	::EBCLJGKEICM* JAGAJGPILEK; // 0x78
	::UnityEngine::GameObject* ECEGGCJFOOF; // 0x80
	::UnityEngine::GameObject* FGGIECOLGKJ; // 0x88
	::UnityEngine::GameObject* KBNDCOAEEBB; // 0x90
	::UnityEngine::RectTransform* HNNBKALBHOH; // 0x98
	::UnityEngine::GameObject* OGFMKEPIHML; // 0xA0
	::UnityEngine::GameObject* BLHDDFDFFCF; // 0xA8
	::JCDKDPFBJEG* FPONPCOGHJA; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOIKEGPANND__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOIKEGPANND_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOIKEGPANND_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOIKEGPANND_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
