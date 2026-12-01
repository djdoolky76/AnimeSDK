#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
class UIControllerExtensionData;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define KLBPMOJNNEL_EPOFPIOINOO_OFFSET UNITYSDK_OFFSET(0x180A9C40)
#define KLBPMOJNNEL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x180A9EB0)
#define KLBPMOJNNEL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x180A9D90)
#define KLBPMOJNNEL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x180A9940)
#define KLBPMOJNNEL__CTOR_OFFSET UNITYSDK_OFFSET(0x180A9EA0)

inline static constexpr unsigned int KLBPMOJNNEL_TypeDefinitionIndex = 61403;

class KLBPMOJNNEL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* KDEEICPCKMG; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::EBCLJGKEICM* NJPDDONGKCM; // 0x28
	::EBCLJGKEICM* KDJJHPECEPJ; // 0x30
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x38
	::MonoUITableScrollV2* CABFBICOFIH; // 0x40
	::EBCLJGKEICM* BCNODCMCKGM; // 0x48
	::EBCLJGKEICM* CAKNGPCFBKE; // 0x50
	::UnityEngine::GameObject* EIOOBIOGLND; // 0x58
	::MoleMole::MonoGamepadNavigatableList* FPIJBKJKAOB; // 0x60
	::BAMNBJMCMFE* JLKNGIMLPOM; // 0x68
	::EBCLJGKEICM* BPEDIHBAJAC; // 0x70
	::MoleMole::MonoGamepadCustomList* BJFINPHNKNE; // 0x78
	::System::Collections::Generic::List_1<::MoleMole::NotificationBadgeEx*>* KFOMLDJDGPG; // 0x80
	::MoleMole::MonoGamepadNavigatableList* FOFHMCKCENC; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLBPMOJNNEL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLBPMOJNNEL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLBPMOJNNEL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::MoleMole::NotificationBadgeEx*>* EPOFPIOINOO(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::NotificationBadgeEx*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLBPMOJNNEL_EPOFPIOINOO_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLBPMOJNNEL_OOMHGIGLFKE_OFFSET))(this);
	}
};
