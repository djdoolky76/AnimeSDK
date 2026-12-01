#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define BHLJLBCFLHM_LHDLBNIFGBK_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BHLJLBCFLHM_MLKKLDKBFJC_OFFSET UNITYSDK_OFFSET(0x3F62E0)
#define BHLJLBCFLHM_MMGPAECLMOO_OFFSET UNITYSDK_OFFSET(0x2A8C30)
#define BHLJLBCFLHM_PHMPMFOPONE_OFFSET UNITYSDK_OFFSET(0x38A6C0)
#define BHLJLBCFLHM__CTOR_OFFSET UNITYSDK_OFFSET(0x38E580)

inline static constexpr unsigned int BHLJLBCFLHM_TypeDefinitionIndex = 51677;

struct alignas(8) BHLJLBCFLHM
{
	::System::String* _DHGHGJIHHDA_k__BackingField; // 0x10
	::System::String* _KNMHKFDJEKA_k__BackingField; // 0x18

	::System::Void _ctor(::System::String* GJAIDBBKNBF, ::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + BHLJLBCFLHM__CTOR_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN);
	}

	::System::String* MMGPAECLMOO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHLJLBCFLHM_MMGPAECLMOO_OFFSET))(this);
	}

	::System::String* LHDLBNIFGBK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHLJLBCFLHM_LHDLBNIFGBK_OFFSET))(this);
	}

	::System::Void MLKKLDKBFJC(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BHLJLBCFLHM_MLKKLDKBFJC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PHMPMFOPONE(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BHLJLBCFLHM_PHMPMFOPONE_OFFSET))(this, HNKPIJBBEMN);
	}
};
