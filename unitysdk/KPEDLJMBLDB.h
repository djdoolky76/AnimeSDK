#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
template <typename T> class GAHFEIFNJIF_1;

#define KPEDLJMBLDB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x168EB560)
#define KPEDLJMBLDB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x168EB3B0)
#define KPEDLJMBLDB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x168EB0B0)
#define KPEDLJMBLDB__CTOR_OFFSET UNITYSDK_OFFSET(0x168EB550)

inline static constexpr unsigned int KPEDLJMBLDB_TypeDefinitionIndex = 78099;

class KPEDLJMBLDB : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* HGEKNBHBJLE; // 0x20
	::UnityEngine::GameObject* PBFPAFBANPE; // 0x28
	::UnityEngine::GameObject* CLPDGPEIDOO; // 0x30
	::UnityEngine::GameObject* NGCEPBDLLCA; // 0x38
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x40
	::GAHFEIFNJIF_1<::System::Object*>* NGAOHIKJOHG; // 0x48
	::EBCLJGKEICM* BHCEDMENDMI; // 0x50
	::EBCLJGKEICM* IAJKEEILMOM; // 0x58
	::EBCLJGKEICM* JHBMDLNNABN; // 0x60
	::EBCLJGKEICM* IGJGOIMDOCO; // 0x68
	::EBCLJGKEICM* NPCCBPCAKGA; // 0x70
	::EBCLJGKEICM* MBEDFMMAOCC; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPEDLJMBLDB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KPEDLJMBLDB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPEDLJMBLDB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KPEDLJMBLDB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
