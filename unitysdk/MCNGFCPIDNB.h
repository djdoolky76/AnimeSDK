#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MCNGFCPIDNB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16301A60)
#define MCNGFCPIDNB_KHLFGEKKIPA_OFFSET UNITYSDK_OFFSET(0x16301840)
#define MCNGFCPIDNB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16301990)
#define MCNGFCPIDNB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x163016E0)
#define MCNGFCPIDNB__CTOR_OFFSET UNITYSDK_OFFSET(0x16301A50)

inline static constexpr unsigned int MCNGFCPIDNB_TypeDefinitionIndex = 61203;

class MCNGFCPIDNB : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* IEGBCILNGGE; // 0x18
	::FBHGBBPGIDE* DFJGPAPHKJE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCNGFCPIDNB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MCNGFCPIDNB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MCNGFCPIDNB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* KHLFGEKKIPA(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Transform*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MCNGFCPIDNB_KHLFGEKKIPA_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCNGFCPIDNB_OOMHGIGLFKE_OFFSET))(this);
	}
};
