#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LIEHONKJPMA.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UIControllerContextBase; }

#define OKKKCBACKPM_EFEKALLDKBK_OFFSET UNITYSDK_OFFSET(0x148BCBC0)
#define OKKKCBACKPM_OAKICGDCADO_OFFSET UNITYSDK_OFFSET(0x148BCBD0)
#define OKKKCBACKPM_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x148BCA40)
#define OKKKCBACKPM__CTOR_OFFSET UNITYSDK_OFFSET(0x148BCBB0)

inline static constexpr unsigned int OKKKCBACKPM_TypeDefinitionIndex = 65189;

class OKKKCBACKPM : public ::LIEHONKJPMA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKKKCBACKPM__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + OKKKCBACKPM_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void EFEKALLDKBK(::GFFJFFCMDGN& JHCNJMPAMGC, ::HMFKLNIKKFM* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + OKKKCBACKPM_EFEKALLDKBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::MoleMole::UIControllerContextBase* OAKICGDCADO()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKKKCBACKPM_OAKICGDCADO_OFFSET))(this);
	}
};
