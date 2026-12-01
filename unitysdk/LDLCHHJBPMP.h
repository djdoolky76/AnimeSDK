#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class InputField; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LDLCHHJBPMP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13F2DE40)
#define LDLCHHJBPMP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13F2DC90)
#define LDLCHHJBPMP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13F2D930)
#define LDLCHHJBPMP__CTOR_OFFSET UNITYSDK_OFFSET(0x13F2DE30)

inline static constexpr unsigned int LDLCHHJBPMP_TypeDefinitionIndex = 52697;

class LDLCHHJBPMP : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadModule* ADFMAOPADNH; // 0x18
	::UnityEngine::UI::Text* GKHLFIJGFFH; // 0x20
	::UnityEngine::UI::InputField* BMDABEBGHBF; // 0x28
	::UnityEngine::UI::InputField* NONGOPCGGFP; // 0x30
	::UnityEngine::UI::Text* GKOPNPELKNO; // 0x38
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x40
	::EBCLJGKEICM* CAFDLDFAJGJ; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* NGNIFMCBCIE; // 0x50
	::UnityEngine::UI::Text* CDGCEIBGHBL; // 0x58
	::EBCLJGKEICM* LJNJLBAILFO; // 0x60
	::EBCLJGKEICM* JFAEEMPFMMC; // 0x68
	::UnityEngine::UI::Text* BGPGFOKPOKP; // 0x70
	::EBCLJGKEICM* AJHNANELKFH; // 0x78
	::EBCLJGKEICM* LGLIAPELGBO; // 0x80
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x88
	::MoleMole::MonoGamepadModule* PILGHJAGKMD; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* GNBECEEOMOJ; // 0x98
	::UnityEngine::UI::Text* HHEMCGECIAB; // 0xA0
	::UnityEngine::UI::Text* HIDKDKNAPKO; // 0xA8
	::MoleMole::MonoGamepadCustomList* GJGLIPGMEJK; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLCHHJBPMP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LDLCHHJBPMP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLCHHJBPMP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LDLCHHJBPMP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
