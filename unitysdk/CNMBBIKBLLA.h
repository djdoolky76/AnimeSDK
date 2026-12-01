#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoInputKey; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace System { class Object; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define CNMBBIKBLLA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x142D8DD0)
#define CNMBBIKBLLA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x142D8CD0)
#define CNMBBIKBLLA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x142D8A50)
#define CNMBBIKBLLA__CTOR_OFFSET UNITYSDK_OFFSET(0x142D8DC0)

inline static constexpr unsigned int CNMBBIKBLLA_TypeDefinitionIndex = 59154;

class CNMBBIKBLLA : public ::NCDBOLPGMJP
{
public:
	::MoleMole::UIGeneralButtonController* MKLHMJGDKKI; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* DGMPAACKJDL; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* GBHGFPHOIMO; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* BCLPOICKNLM; // 0x30
	::EBCLJGKEICM* BCNODCMCKGM; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* MHGKKBDOFFA; // 0x40
	::MoleMole::MonoInputKey* FKPFKPHFLIB; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* DGINDBJHIOP; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNMBBIKBLLA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CNMBBIKBLLA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CNMBBIKBLLA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNMBBIKBLLA_OOMHGIGLFKE_OFFSET))(this);
	}
};
