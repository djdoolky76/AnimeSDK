#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSpaceList; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
template <typename T> class GAHFEIFNJIF_1;

#define KHJJADANINJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16B940B0)
#define KHJJADANINJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16B94000)
#define KHJJADANINJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16B93E20)
#define KHJJADANINJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16B940A0)

inline static constexpr unsigned int KHJJADANINJ_TypeDefinitionIndex = 79592;

class KHJJADANINJ : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadSpaceList* OELAEIEMHEK; // 0x18
	::EBCLJGKEICM* PNAGCNLFHAO; // 0x20
	::UnityEngine::GameObject* HNGNCBFPKEB; // 0x28
	::UnityEngine::GameObject* EMAIEGBDPAL; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* PBMOAJHKKPO; // 0x38
	::UnityEngine::GameObject* FKCGIKBDMFO; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHJJADANINJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KHJJADANINJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHJJADANINJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KHJJADANINJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
