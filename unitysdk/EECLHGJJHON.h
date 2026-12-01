#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
template <typename T> class GAHFEIFNJIF_1;

#define EECLHGJJHON_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17156780)
#define EECLHGJJHON_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17156640)
#define EECLHGJJHON_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17156390)
#define EECLHGJJHON__CTOR_OFFSET UNITYSDK_OFFSET(0x17156770)

inline static constexpr unsigned int EECLHGJJHON_TypeDefinitionIndex = 60552;

class EECLHGJJHON : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* OFMPAGHIMMA; // 0x18
	::BAMNBJMCMFE* JDOGHNBBMJO; // 0x20
	::EBCLJGKEICM* LJNJLBAILFO; // 0x28
	::MoleMole::UIGeneralButtonController* GCODNHDIPND; // 0x30
	::MoleMole::UIGeneralButtonController* BIGOFCMBCAN; // 0x38
	::MonoUITableScrollV2* BDMKEHFDGNI; // 0x40
	::GAHFEIFNJIF_1<::System::Object*>* FCGJGAPLBDF; // 0x48
	::EBCLJGKEICM* BOFJOMGBGDM; // 0x50
	::EBCLJGKEICM* IONDFHEJMDK; // 0x58
	::UnityEngine::RectTransform* FAIFJLNHLFD; // 0x60
	::EBCLJGKEICM* EHIDGBAGMAH; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EECLHGJJHON__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EECLHGJJHON_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EECLHGJJHON_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EECLHGJJHON_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
