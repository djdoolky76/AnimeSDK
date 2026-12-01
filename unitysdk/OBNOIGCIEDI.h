#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }

#define OBNOIGCIEDI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x136CA5E0)
#define OBNOIGCIEDI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x136CA460)
#define OBNOIGCIEDI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x136CA220)
#define OBNOIGCIEDI__CTOR_OFFSET UNITYSDK_OFFSET(0x136CA5D0)

inline static constexpr unsigned int OBNOIGCIEDI_TypeDefinitionIndex = 86076;

class OBNOIGCIEDI : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* BCFGDEEBMNL; // 0x18
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x20
	::EBCLJGKEICM* CAKNGPCFBKE; // 0x28
	::MoleMole::MonoGamepadCustomList* GCBEIAPDHEC; // 0x30
	::UnityEngine::Animation* NJPECJEJMEE; // 0x38
	::EBCLJGKEICM* FEAGPLCEPAF; // 0x40
	::FBHGBBPGIDE* EAIBAONLLPJ; // 0x48
	::FBHGBBPGIDE* DCINOAOBJHA; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNOIGCIEDI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OBNOIGCIEDI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OBNOIGCIEDI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNOIGCIEDI_OOMHGIGLFKE_OFFSET))(this);
	}
};
