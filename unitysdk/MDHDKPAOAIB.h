#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Transform; }

#define MDHDKPAOAIB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1564D4C0)
#define MDHDKPAOAIB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1564D400)
#define MDHDKPAOAIB__CTOR_OFFSET UNITYSDK_OFFSET(0x1564D4B0)

inline static constexpr unsigned int MDHDKPAOAIB_TypeDefinitionIndex = 75314;

class MDHDKPAOAIB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Camera* FOHGFLFMADA; // 0x18
	::UnityEngine::Transform* DABLNJLNBHI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHDKPAOAIB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MDHDKPAOAIB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MDHDKPAOAIB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
