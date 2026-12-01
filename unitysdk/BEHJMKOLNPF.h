#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
template <typename T> class GAHFEIFNJIF_1;

#define BEHJMKOLNPF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x140010C0)
#define BEHJMKOLNPF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14000F80)
#define BEHJMKOLNPF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14000D90)
#define BEHJMKOLNPF__CTOR_OFFSET UNITYSDK_OFFSET(0x140010B0)

inline static constexpr unsigned int BEHJMKOLNPF_TypeDefinitionIndex = 44261;

class BEHJMKOLNPF : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* EFJCPGGCJDH; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* JHDCEHDJMCE; // 0x28
	::FBHGBBPGIDE* OBCPHMMCJLF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHJMKOLNPF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BEHJMKOLNPF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BEHJMKOLNPF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHJMKOLNPF_OOMHGIGLFKE_OFFSET))(this);
	}
};
