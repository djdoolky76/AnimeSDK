#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class UGUIMeshRender;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define NEKJMKJPODD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x140D1F90)
#define NEKJMKJPODD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x140D1E60)
#define NEKJMKJPODD__CTOR_OFFSET UNITYSDK_OFFSET(0x140D1F80)

inline static constexpr unsigned int NEKJMKJPODD_TypeDefinitionIndex = 78742;

class NEKJMKJPODD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* ABKLIBJMGOM; // 0x18
	::UGUIMeshRender* CPDIMJFKLIH; // 0x20
	::UGUIMeshRender* MCNPNPDNAPA; // 0x28
	::UGUIMeshRender* FAFAGPCMFPG; // 0x30
	::UGUIMeshRender* JOILBJBDBCJ; // 0x38
	::UGUIMeshRender* IENOLJOADPB; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEKJMKJPODD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NEKJMKJPODD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NEKJMKJPODD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
