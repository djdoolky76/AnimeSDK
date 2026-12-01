#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class ImgTextParserBase; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OAOFHJJBCBJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x136C3620)
#define OAOFHJJBCBJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x136C3550)
#define OAOFHJJBCBJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x136C3350)
#define OAOFHJJBCBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x136C3610)

inline static constexpr unsigned int OAOFHJJBCBJ_TypeDefinitionIndex = 50803;

class OAOFHJJBCBJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MJKJPOJCOKJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* APGCACNJBEK; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::MoleMole::ImgTextParserBase* HBECBIHICJP; // 0x30
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x38
	::FBHGBBPGIDE* HIAKOPMLMOH; // 0x40
	::UnityEngine::Transform* CAAGMAOAFPJ; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAOFHJJBCBJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OAOFHJJBCBJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OAOFHJJBCBJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAOFHJJBCBJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
