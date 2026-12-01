#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class RectTransform; }

#define BBHNEEKLBJB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16A45280)
#define BBHNEEKLBJB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16A451C0)
#define BBHNEEKLBJB__CTOR_OFFSET UNITYSDK_OFFSET(0x16A45270)

inline static constexpr unsigned int BBHNEEKLBJB_TypeDefinitionIndex = 51575;

class BBHNEEKLBJB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Camera* FOHGFLFMADA; // 0x18
	::UnityEngine::RectTransform* HAEFCGNCBFD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBHNEEKLBJB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBHNEEKLBJB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBHNEEKLBJB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
