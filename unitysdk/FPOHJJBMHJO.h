#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }

#define FPOHJJBMHJO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18EC8110)
#define FPOHJJBMHJO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18EC8010)
#define FPOHJJBMHJO__CTOR_OFFSET UNITYSDK_OFFSET(0x18EC8100)

inline static constexpr unsigned int FPOHJJBMHJO_TypeDefinitionIndex = 71705;

class FPOHJJBMHJO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* OPCIJEBKLIK; // 0x18
	::UnityEngine::Animation* JAPAIGOCKCH; // 0x20
	::UnityEngine::Transform* NJMNALMEFIO; // 0x28
	::UnityEngine::Animation* HHPCHOOKOJA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPOHJJBMHJO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FPOHJJBMHJO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FPOHJJBMHJO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
