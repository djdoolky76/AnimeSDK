#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define MPMDEAJJLAO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14F89680)
#define MPMDEAJJLAO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14F895B0)
#define MPMDEAJJLAO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14F89440)
#define MPMDEAJJLAO__CTOR_OFFSET UNITYSDK_OFFSET(0x14F89670)

inline static constexpr unsigned int MPMDEAJJLAO_TypeDefinitionIndex = 93559;

class MPMDEAJJLAO : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x20
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPMDEAJJLAO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MPMDEAJJLAO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPMDEAJJLAO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MPMDEAJJLAO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
