#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHKFBDAANCC.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LFHFNBAIEHO;
class LMFCMMCLHCM;
class UIDragComponent;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define KAAIGJMDJHF_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x14AAB610)
#define KAAIGJMDJHF_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x14AAB520)
#define KAAIGJMDJHF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14AAB480)
#define KAAIGJMDJHF_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x14AAB6E0)
#define KAAIGJMDJHF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14AAB370)
#define KAAIGJMDJHF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14AAB140)
#define KAAIGJMDJHF__CTOR_OFFSET UNITYSDK_OFFSET(0x14AAB470)

inline static constexpr unsigned int KAAIGJMDJHF_TypeDefinitionIndex = 64032;

class KAAIGJMDJHF : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::UnityEngine::GameObject* KGGALMIAIFH; // 0x18
	::UIDragComponent* BJJFLLOAHCH; // 0x20
	::UnityEngine::GameObject* ANKDCCCAFAK; // 0x28
	::UnityEngine::GameObject* ECEENNLOMEP; // 0x30
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x38
	::UnityEngine::GameObject* KJLDJJABKFO; // 0x40
	::FBHGBBPGIDE* LFFPJGKPLJF; // 0x48
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x50
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAAIGJMDJHF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KAAIGJMDJHF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAAIGJMDJHF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KAAIGJMDJHF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	static ::KAAIGJMDJHF* DPIIFIMLLKN(::LFHFNBAIEHO* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::KAAIGJMDJHF*(*)(::LFHFNBAIEHO*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KAAIGJMDJHF_DPIIFIMLLKN_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KAAIGJMDJHF_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}

	::System::Void DPIIFIMLLKN_1(::LFHFNBAIEHO* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::LFHFNBAIEHO*))((::PBYTE)hIl2Cpp + KAAIGJMDJHF_DPIIFIMLLKN_1_OFFSET))(this, OFBPAKBGPOJ);
	}
};
