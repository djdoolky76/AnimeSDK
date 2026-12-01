#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JNCOHMIFLBF_LMKIPCOOOEI.h"
#include "unitysdk/System/ValueType.h"

#define JNCOHMIFLBF_GMEKFCCLFCD__CTOR_OFFSET UNITYSDK_OFFSET(0x8458F0)

inline static constexpr unsigned int JNCOHMIFLBF_GMEKFCCLFCD_TypeDefinitionIndex = 44699;

struct alignas(4) JNCOHMIFLBF_GMEKFCCLFCD
{
	::JNCOHMIFLBF_LMKIPCOOOEI EHBFIOIBPNI; // 0x10
	::System::Double HLMEIJPFMJC; // 0x30

	::System::Void _ctor(::JNCOHMIFLBF_LMKIPCOOOEI& EODBFBCGLEH, ::System::Double LAOABNEELKN)
	{
		return ((::System::Void(*)(::PVOID, ::JNCOHMIFLBF_LMKIPCOOOEI&, ::System::Double))((::PBYTE)hIl2Cpp + JNCOHMIFLBF_GMEKFCCLFCD__CTOR_OFFSET))(this, EODBFBCGLEH, LAOABNEELKN);
	}
};
