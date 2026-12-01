#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class CanvasGroup; }
template <typename T> class GAHFEIFNJIF_1;

#define FPJPCCGJKHD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13882680)
#define FPJPCCGJKHD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x138825F0)
#define FPJPCCGJKHD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13882480)
#define FPJPCCGJKHD__CTOR_OFFSET UNITYSDK_OFFSET(0x13882670)

inline static constexpr unsigned int FPJPCCGJKHD_TypeDefinitionIndex = 92696;

class FPJPCCGJKHD : public ::NCDBOLPGMJP
{
public:
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* MMCCOJJEFBD; // 0x20
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPJPCCGJKHD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FPJPCCGJKHD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FPJPCCGJKHD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPJPCCGJKHD_OOMHGIGLFKE_OFFSET))(this);
	}
};
