#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIFlowerMainTargetImgWidgetController; }
namespace MoleMole { class UIFlowerMainTargetRoleWidgetController; }
template <typename T> class DKHLMKMHCDN_1;

#define PEMNINPHEAI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B8B2B80)
#define PEMNINPHEAI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1B8B2AD0)
#define PEMNINPHEAI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B8B2950)
#define PEMNINPHEAI__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8B2B70)

inline static constexpr unsigned int PEMNINPHEAI_TypeDefinitionIndex = 51800;

class PEMNINPHEAI : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIFlowerMainTargetImgWidgetController*>* EJJMPNPALPO; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIFlowerMainTargetRoleWidgetController*>* AEPHIHCEABD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEMNINPHEAI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PEMNINPHEAI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEMNINPHEAI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PEMNINPHEAI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
