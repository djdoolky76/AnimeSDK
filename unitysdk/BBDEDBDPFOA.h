#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILinearProgressBar; }
template <typename T> class GAHFEIFNJIF_1;

#define BBDEDBDPFOA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x179E6790)
#define BBDEDBDPFOA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x179E66E0)
#define BBDEDBDPFOA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x179E6540)
#define BBDEDBDPFOA__CTOR_OFFSET UNITYSDK_OFFSET(0x179E6780)

inline static constexpr unsigned int BBDEDBDPFOA_TypeDefinitionIndex = 63524;

class BBDEDBDPFOA : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* GCOIAONPMIB; // 0x18
	::UnityEngine::UI::Extension::UILinearProgressBar* CCLIFPHMPAC; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* GMJFLMHIFBD; // 0x28
	::UnityEngine::Transform* DCDMEMGNCNA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDEDBDPFOA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBDEDBDPFOA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDEDBDPFOA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBDEDBDPFOA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
