#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DOKPCLEMJJP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x144356C0)
#define DOKPCLEMJJP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14435530)
#define DOKPCLEMJJP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14435200)
#define DOKPCLEMJJP__CTOR_OFFSET UNITYSDK_OFFSET(0x144356B0)

inline static constexpr unsigned int DOKPCLEMJJP_TypeDefinitionIndex = 66960;

class DOKPCLEMJJP : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MCEOOOIOBGO; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* CLKPDOLJKBF; // 0x20
	::UnityEngine::GameObject* DINDPAJHBMC; // 0x28
	::EBCLJGKEICM* GEGOCIINCKG; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* IDEDODIJONG; // 0x38
	::FBHGBBPGIDE* PPJPMPPIDPI; // 0x40
	::FBHGBBPGIDE* NGMKEEJLIGD; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* HFBOMHMGMJK; // 0x50
	::UnityEngine::GameObject* FPPMAJFCILA; // 0x58
	::EBCLJGKEICM* KAGOIKIPMJA; // 0x60
	::UnityEngine::GameObject* JLDGGLCGOBG; // 0x68
	::UnityEngine::GameObject* DNMGJGFJBHF; // 0x70
	::FBHGBBPGIDE* LBLAIGJOIHB; // 0x78
	::FBHGBBPGIDE* PIEFAFAIFIB; // 0x80
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* IFKFBBHGAPM; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* NCGGNNOHLOF; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOKPCLEMJJP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DOKPCLEMJJP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOKPCLEMJJP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DOKPCLEMJJP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
