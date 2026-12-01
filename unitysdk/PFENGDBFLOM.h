#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LJINGIENEFB.h"
#include "unitysdk/System/ValueType.h"

class PKPBBDALPCF;

#define PFENGDBFLOM_OFIHMAMGLKM_OFFSET UNITYSDK_OFFSET(0x75DFC0)
#define PFENGDBFLOM__CTOR_OFFSET UNITYSDK_OFFSET(0x386C60)

inline static constexpr unsigned int PFENGDBFLOM_TypeDefinitionIndex = 77924;

struct alignas(8) PFENGDBFLOM
{
	::PKPBBDALPCF* DJPHNLBEPAG; // 0x10
	::LJINGIENEFB EIANAMJOLPN; // 0x18
	::System::Int32 HDAMGMBCOHN; // 0x1C

	::System::Void _ctor(::PKPBBDALPCF* HFPALBLPPOO, ::LJINGIENEFB EOCNODHMMEG, ::System::Int32 EMIOBEBGDMF)
	{
		return ((::System::Void(*)(::PVOID, ::PKPBBDALPCF*, ::LJINGIENEFB, ::System::Int32))((::PBYTE)hIl2Cpp + PFENGDBFLOM__CTOR_OFFSET))(this, HFPALBLPPOO, EOCNODHMMEG, EMIOBEBGDMF);
	}

	::System::Boolean OFIHMAMGLKM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PFENGDBFLOM_OFIHMAMGLKM_OFFSET))(this);
	}
};
