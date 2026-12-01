#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;

#define FDPMNBMDGNO_ALPIPAKILLK_OFFSET UNITYSDK_OFFSET(0x17B710C0)
#define FDPMNBMDGNO_LCJGPMGJBCO_OFFSET UNITYSDK_OFFSET(0x17B70ED0)
#define FDPMNBMDGNO_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x17B70E80)
#define FDPMNBMDGNO__CTOR_OFFSET UNITYSDK_OFFSET(0x17B71070)

inline static constexpr unsigned int FDPMNBMDGNO_TypeDefinitionIndex = 85147;

class FDPMNBMDGNO : public ::DPIOKDHLOJJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDPMNBMDGNO__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + FDPMNBMDGNO_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void LCJGPMGJBCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDPMNBMDGNO_LCJGPMGJBCO_OFFSET))(this);
	}

	::System::Void ALPIPAKILLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDPMNBMDGNO_ALPIPAKILLK_OFFSET))(this);
	}
};
