#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUILoopText;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UITabBtn01RowWidgetController; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define AKIKDEICAFL_BGNAHFLNIMN_OFFSET UNITYSDK_OFFSET(0x1994C100)
#define AKIKDEICAFL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1994C430)
#define AKIKDEICAFL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1994C2E0)
#define AKIKDEICAFL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1994BD20)
#define AKIKDEICAFL__CTOR_OFFSET UNITYSDK_OFFSET(0x1994C420)

inline static constexpr unsigned int AKIKDEICAFL_TypeDefinitionIndex = 62712;

class AKIKDEICAFL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* FNHLEFGNCNC; // 0x18
	::EBCLJGKEICM* NJPDDONGKCM; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* AMCIEMMIFAI; // 0x28
	::UnityEngine::RectTransform* GHLLILLPCIC; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* IJJPAHBPCOP; // 0x38
	::JCDKDPFBJEG* CINFFCNMHIN; // 0x40
	::BAMNBJMCMFE* CDINEKLGPAJ; // 0x48
	::UnityEngine::GameObject* HGEKNBHBJLE; // 0x50
	::UnityEngine::GameObject* KHDFLJFJBIM; // 0x58
	::GAHFEIFNJIF_1<::System::Object*>* BKGEDBHPLOO; // 0x60
	::MoleMole::MonoGamepadNavigatableList* NPJCGCFICAK; // 0x68
	::MonoUILoopText* CGMGNLMPPKG; // 0x70
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x78
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UITabBtn01RowWidgetController*>*>* MFMBMGPCGOF; // 0x80
	::EBCLJGKEICM* LOGHOCJEMAD; // 0x88
	::BAMNBJMCMFE* NCJJJCJPMIP; // 0x90
	::EBCLJGKEICM* JDMJIJFHKAC; // 0x98
	::UnityEngine::Transform* GIMKLFMGNCN; // 0xA0
	::UnityEngine::GameObject* ENOABPMEECK; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIKDEICAFL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AKIKDEICAFL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AKIKDEICAFL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UITabBtn01RowWidgetController*>*>* BGNAHFLNIMN(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UITabBtn01RowWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AKIKDEICAFL_BGNAHFLNIMN_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIKDEICAFL_OOMHGIGLFKE_OFFSET))(this);
	}
};
