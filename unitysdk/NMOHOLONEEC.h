#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUISubItemParamDict;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NMOHOLONEEC_FJDGHKBBODG_OFFSET UNITYSDK_OFFSET(0x117D6700)
#define NMOHOLONEEC_HBGBFIGKNEA_OFFSET UNITYSDK_OFFSET(0x117D6520)
#define NMOHOLONEEC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x117D6950)
#define NMOHOLONEEC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x117D6850)
#define NMOHOLONEEC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x117D61F0)
#define NMOHOLONEEC__CTOR_OFFSET UNITYSDK_OFFSET(0x117D6940)

inline static constexpr unsigned int NMOHOLONEEC_TypeDefinitionIndex = 62358;

class NMOHOLONEEC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* JFANLMAJNKF; // 0x18
	::MonoUISubItemParamDict* ONOHKOOAAAE; // 0x20
	::UnityEngine::Transform* GAAFMDBEAKN; // 0x28
	::UnityEngine::GameObject* GJLJGPBJJHC; // 0x30
	::FBHGBBPGIDE* MEDKACMPKFD; // 0x38
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* MDBKAPMJEML; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x48
	::UnityEngine::Transform* IBBMHIKDLOG; // 0x50
	::FBHGBBPGIDE* AJCMMFNGNHG; // 0x58
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* FNIJMJFLGMF; // 0x60
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* ILHLOAFCLLJ; // 0x68
	::UnityEngine::GameObject* HFJDKPDABDI; // 0x70
	::UnityEngine::GameObject* JMELALJIINC; // 0x78
	::UnityEngine::Transform* GNKOMIEMKDG; // 0x80
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x88
	::UnityEngine::GameObject* ABHLEODPEKP; // 0x90
	::FBHGBBPGIDE* MAEGNKGLEEH; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOHOLONEEC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NMOHOLONEEC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NMOHOLONEEC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOHOLONEEC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* HBGBFIGKNEA(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FBHGBBPGIDE*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NMOHOLONEEC_HBGBFIGKNEA_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* FJDGHKBBODG(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NMOHOLONEEC_FJDGHKBBODG_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
