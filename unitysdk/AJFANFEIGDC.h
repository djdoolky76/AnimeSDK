#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Camera; }

#define AJFANFEIGDC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15181C00)
#define AJFANFEIGDC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15181B60)
#define AJFANFEIGDC__CTOR_OFFSET UNITYSDK_OFFSET(0x15181BF0)

inline static constexpr unsigned int AJFANFEIGDC_TypeDefinitionIndex = 85791;

class AJFANFEIGDC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Camera* OBGEBONMNJC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJFANFEIGDC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AJFANFEIGDC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AJFANFEIGDC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
