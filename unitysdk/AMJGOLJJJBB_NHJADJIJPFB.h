#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AMJGOLJJJBB_AEHLOPNDOIE;
class CAJPOMFEFDH;

#define AMJGOLJJJBB_NHJADJIJPFB_PGFNFDPJLFL_OFFSET UNITYSDK_OFFSET(0x14C4BC80)
#define AMJGOLJJJBB_NHJADJIJPFB__CTOR_OFFSET UNITYSDK_OFFSET(0x14C4BC70)

inline static constexpr unsigned int AMJGOLJJJBB_NHJADJIJPFB_TypeDefinitionIndex = 79402;

class AMJGOLJJJBB_NHJADJIJPFB : public ::System::Object
{
public:
	::AMJGOLJJJBB_AEHLOPNDOIE* JOKIHLJDNPP; // 0x10
	::System::Int32 PBFBNELJOBN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_NHJADJIJPFB__CTOR_OFFSET))(this);
	}

	::System::Void PGFNFDPJLFL(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_NHJADJIJPFB_PGFNFDPJLFL_OFFSET))(this, KGJJFADDCOI);
	}
};
