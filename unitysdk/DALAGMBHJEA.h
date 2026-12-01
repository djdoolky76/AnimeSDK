#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class RawImage; }

#define DALAGMBHJEA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1962CCB0)
#define DALAGMBHJEA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1962CB50)
#define DALAGMBHJEA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1962C900)
#define DALAGMBHJEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1962CCA0)

inline static constexpr unsigned int DALAGMBHJEA_TypeDefinitionIndex = 91786;

class DALAGMBHJEA : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* EAIBAONLLPJ; // 0x18
	::EBCLJGKEICM* FEAGPLCEPAF; // 0x20
	::FBHGBBPGIDE* DCINOAOBJHA; // 0x28
	::EBCLJGKEICM* BCFGDEEBMNL; // 0x30
	::UnityEngine::Animation* NJPECJEJMEE; // 0x38
	::UnityEngine::GameObject* BJMACKCEJGG; // 0x40
	::UnityEngine::UI::RawImage* NIPCALKCACI; // 0x48
	::EBCLJGKEICM* CAKNGPCFBKE; // 0x50
	::MoleMole::MonoGamepadCustomList* GCBEIAPDHEC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DALAGMBHJEA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DALAGMBHJEA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DALAGMBHJEA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DALAGMBHJEA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
