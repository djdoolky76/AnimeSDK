#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class PopText;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FFPEMPMOAPL_FAEDLKHNPHD_GDPMAJCFOOF_OFFSET UNITYSDK_OFFSET(0x184DA0F0)
#define FFPEMPMOAPL_FAEDLKHNPHD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x184DA3A0)
#define FFPEMPMOAPL_FAEDLKHNPHD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x184DA2D0)
#define FFPEMPMOAPL_FAEDLKHNPHD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x184D9E60)
#define FFPEMPMOAPL_FAEDLKHNPHD__CTOR_OFFSET UNITYSDK_OFFSET(0x184DA390)

inline static constexpr unsigned int FFPEMPMOAPL_FAEDLKHNPHD_TypeDefinitionIndex = 39777;

class FFPEMPMOAPL_FAEDLKHNPHD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* EMKJIHBGCBC; // 0x18
	::UnityEngine::Transform* DCCCMMALHBF; // 0x20
	::UnityEngine::Animation* LLEEPNDLPNM; // 0x28
	::FBHGBBPGIDE* CNMEIFHGMDO; // 0x30
	::EBCLJGKEICM* IMLBBEPAHLD; // 0x38
	::UnityEngine::Animation* EMGJOHBFCBN; // 0x40
	::UnityEngine::Animation* JEHJBNOGAKH; // 0x48
	::FBHGBBPGIDE* PNBAEGKAEFH; // 0x50
	::PopText* AGPJJMNJHFE; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* JGDPNMHCBNF; // 0x60
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* JMDPNDCFNIG; // 0x68
	::UnityEngine::Animation* IJBDICNGJAJ; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPEMPMOAPL_FAEDLKHNPHD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FFPEMPMOAPL_FAEDLKHNPHD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* GDPMAJCFOOF(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FBHGBBPGIDE*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FFPEMPMOAPL_FAEDLKHNPHD_GDPMAJCFOOF_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FFPEMPMOAPL_FAEDLKHNPHD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPEMPMOAPL_FAEDLKHNPHD_OOMHGIGLFKE_OFFSET))(this);
	}
};
