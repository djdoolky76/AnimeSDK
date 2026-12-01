#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define HDMCAJBLAON_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x188AC480)
#define HDMCAJBLAON_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x188AC380)
#define HDMCAJBLAON__CTOR_OFFSET UNITYSDK_OFFSET(0x188AC470)

inline static constexpr unsigned int HDMCAJBLAON_TypeDefinitionIndex = 67785;

class HDMCAJBLAON : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* OACGFCIFMIA; // 0x18
	::UnityEngine::RectTransform* HAEFCGNCBFD; // 0x20
	::UnityEngine::Transform* DJPHNLBEPAG; // 0x28
	::UnityEngine::Camera* FOHGFLFMADA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDMCAJBLAON__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HDMCAJBLAON_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HDMCAJBLAON_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
