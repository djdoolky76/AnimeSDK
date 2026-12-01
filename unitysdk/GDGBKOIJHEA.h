#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
template <typename T> class GAHFEIFNJIF_1;

#define GDGBKOIJHEA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19899E80)
#define GDGBKOIJHEA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19899D10)
#define GDGBKOIJHEA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19899A80)
#define GDGBKOIJHEA__CTOR_OFFSET UNITYSDK_OFFSET(0x19899E70)

inline static constexpr unsigned int GDGBKOIJHEA_TypeDefinitionIndex = 51665;

class GDGBKOIJHEA : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* GJLNFDGOHPB; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* LIFFGAAFJLJ; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* LGCPMDDGDPH; // 0x30
	::UnityEngine::RectTransform* LHJOCOCPJMA; // 0x38
	::GAHFEIFNJIF_1<::System::Object*>* JCPFLMGBFEC; // 0x40
	::GAHFEIFNJIF_1<::System::Object*>* DKJLBPBCKAC; // 0x48
	::FBHGBBPGIDE* KEHJKJAHDND; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDGBKOIJHEA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GDGBKOIJHEA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GDGBKOIJHEA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDGBKOIJHEA_OOMHGIGLFKE_OFFSET))(this);
	}
};
