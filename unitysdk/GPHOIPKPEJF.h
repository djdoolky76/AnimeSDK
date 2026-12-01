#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define GPHOIPKPEJF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17CB9240)
#define GPHOIPKPEJF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17CB9160)
#define GPHOIPKPEJF__CTOR_OFFSET UNITYSDK_OFFSET(0x17CB9230)

inline static constexpr unsigned int GPHOIPKPEJF_TypeDefinitionIndex = 54562;

class GPHOIPKPEJF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* PCCDFBJOFMO; // 0x18
	::UnityEngine::UI::Text* CFPDBOMKJJP; // 0x20
	::UnityEngine::Transform* KPAAAKJPCCF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPHOIPKPEJF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPHOIPKPEJF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPHOIPKPEJF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
