#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCLOKDEPJPI;

#define AFNEHGHCNOC_BPLGJPCMNCJ_BPKACDGPPMJ_OFFSET UNITYSDK_OFFSET(0x179B49C0)
#define AFNEHGHCNOC_BPLGJPCMNCJ_CJLDMCBCLHG_OFFSET UNITYSDK_OFFSET(0x179B49E0)
#define AFNEHGHCNOC_BPLGJPCMNCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x179B49B0)

inline static constexpr unsigned int AFNEHGHCNOC_BPLGJPCMNCJ_TypeDefinitionIndex = 54250;

class AFNEHGHCNOC_BPLGJPCMNCJ : public ::System::Object
{
public:
	::JCLOKDEPJPI* HJONGEBNAHE; // 0x10
	::System::Int32 KLMCFFFAOEN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNEHGHCNOC_BPLGJPCMNCJ__CTOR_OFFSET))(this);
	}

	::System::Void BPKACDGPPMJ(::System::Int32 OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFNEHGHCNOC_BPLGJPCMNCJ_BPKACDGPPMJ_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Boolean CJLDMCBCLHG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNEHGHCNOC_BPLGJPCMNCJ_CJLDMCBCLHG_OFFSET))(this);
	}
};
