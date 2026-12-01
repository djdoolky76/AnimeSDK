#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace Cinemachine { class CinemachineVirtualCamera; }
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class BoxCollider; }
namespace UnityEngine { class Transform; }

#define DEPCLFPKEPP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x132645E0)
#define DEPCLFPKEPP_OJHBPPLLJJO_OFFSET UNITYSDK_OFFSET(0x13264330)
#define DEPCLFPKEPP_OMKHLCNBGKA_OFFSET UNITYSDK_OFFSET(0x13264480)
#define DEPCLFPKEPP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x132641F0)
#define DEPCLFPKEPP__CTOR_OFFSET UNITYSDK_OFFSET(0x132645D0)

inline static constexpr unsigned int DEPCLFPKEPP_TypeDefinitionIndex = 47668;

class DEPCLFPKEPP : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* IOONOAFFIEO; // 0x18
	::System::Collections::Generic::List_1<::UnityEngine::BoxCollider*>* GADKBKNKFKA; // 0x20
	::UnityEngine::Transform* OHJEGLDMMHE; // 0x28
	::UnityEngine::Transform* ILNIFIAMGGJ; // 0x30
	::Cinemachine::CinemachineVirtualCamera* PJHFNAOEGAP; // 0x38
	::UnityEngine::Transform* JPEKKMGBGCC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEPCLFPKEPP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DEPCLFPKEPP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::UnityEngine::BoxCollider*>* OMKHLCNBGKA(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::BoxCollider*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DEPCLFPKEPP_OMKHLCNBGKA_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DEPCLFPKEPP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* OJHBPPLLJJO(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Transform*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DEPCLFPKEPP_OJHBPPLLJJO_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
