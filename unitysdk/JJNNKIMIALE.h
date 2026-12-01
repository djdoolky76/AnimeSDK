#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IELFPDCNBAB.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UIControllerContextBase; }

#define JJNNKIMIALE_EFEKALLDKBK_OFFSET UNITYSDK_OFFSET(0x1628F9E0)
#define JJNNKIMIALE_OAKICGDCADO_OFFSET UNITYSDK_OFFSET(0x1628F730)
#define JJNNKIMIALE_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x1628F5B0)
#define JJNNKIMIALE__CTOR_OFFSET UNITYSDK_OFFSET(0x1628F720)

inline static constexpr unsigned int JJNNKIMIALE_TypeDefinitionIndex = 84668;

class JJNNKIMIALE : public ::IELFPDCNBAB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJNNKIMIALE__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + JJNNKIMIALE_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::MoleMole::UIControllerContextBase* OAKICGDCADO()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJNNKIMIALE_OAKICGDCADO_OFFSET))(this);
	}

	::System::Void EFEKALLDKBK(::GFFJFFCMDGN& JHCNJMPAMGC, ::HMFKLNIKKFM* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + JJNNKIMIALE_EFEKALLDKBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
