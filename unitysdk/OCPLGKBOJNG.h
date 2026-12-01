#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
template <typename T> class GAHFEIFNJIF_1;

#define OCPLGKBOJNG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x136CB310)
#define OCPLGKBOJNG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x136CB260)
#define OCPLGKBOJNG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x136CB060)
#define OCPLGKBOJNG__CTOR_OFFSET UNITYSDK_OFFSET(0x136CB300)

inline static constexpr unsigned int OCPLGKBOJNG_TypeDefinitionIndex = 83402;

class OCPLGKBOJNG : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* JBOOCAKHGED; // 0x18
	::UnityEngine::RectTransform* NJPGOPFLBBB; // 0x20
	::UnityEngine::GameObject* FDGNILPIAFL; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* AMFMICEBECA; // 0x30
	::MonoUITableScrollV2* ONCIBNHIPDM; // 0x38
	::UnityEngine::RectTransform* LFPJIDLEGNH; // 0x40
	::UnityEngine::RectTransform* ALPLFKLIEBE; // 0x48
	::UnityEngine::RectTransform* CAPOCHMABPG; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCPLGKBOJNG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCPLGKBOJNG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCPLGKBOJNG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCPLGKBOJNG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
