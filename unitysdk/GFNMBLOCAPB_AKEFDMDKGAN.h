#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GEDIIFJCOAL.h"

namespace System { class Action; }

#define GFNMBLOCAPB_AKEFDMDKGAN_NFNHJPKCHDL_OFFSET UNITYSDK_OFFSET(0x1FC9D250)
#define GFNMBLOCAPB_AKEFDMDKGAN__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC9D240)

inline static constexpr unsigned int GFNMBLOCAPB_AKEFDMDKGAN_TypeDefinitionIndex = 97359;

class GFNMBLOCAPB_AKEFDMDKGAN : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFNMBLOCAPB_AKEFDMDKGAN__CTOR_OFFSET))(this);
	}

	::System::Void NFNHJPKCHDL(::GEDIIFJCOAL OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::GEDIIFJCOAL))((::PBYTE)hIl2Cpp + GFNMBLOCAPB_AKEFDMDKGAN_NFNHJPKCHDL_OFFSET))(this, OOFOCBNMLHG);
	}
};
