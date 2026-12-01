#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define BIMPEBCBKKM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17FD7C70)
#define BIMPEBCBKKM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17FD7B30)
#define BIMPEBCBKKM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17FD7920)
#define BIMPEBCBKKM__CTOR_OFFSET UNITYSDK_OFFSET(0x17FD7C60)

inline static constexpr unsigned int BIMPEBCBKKM_TypeDefinitionIndex = 97175;

class BIMPEBCBKKM : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x18
	::FBHGBBPGIDE* OKPKAFPAKOP; // 0x20
	::UnityEngine::Transform* MODOADNHEMH; // 0x28
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x30
	::FBHGBBPGIDE* PGDKGLGJGBM; // 0x38
	::UnityEngine::Transform* KFHOOKMIHDG; // 0x40
	::FBHGBBPGIDE* BHBLKJLEPNI; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIMPEBCBKKM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BIMPEBCBKKM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BIMPEBCBKKM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIMPEBCBKKM_OOMHGIGLFKE_OFFSET))(this);
	}
};
