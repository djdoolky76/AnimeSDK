#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KPFMMNIAFDE_BPCHNAAGHEC;
namespace System { class String; }

#define KPFMMNIAFDE_OFKDBBOEPGJ_OPHLGCLNDBO_OFFSET UNITYSDK_OFFSET(0x1974D1F0)
#define KPFMMNIAFDE_OFKDBBOEPGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1974D1E0)

inline static constexpr unsigned int KPFMMNIAFDE_OFKDBBOEPGJ_TypeDefinitionIndex = 82432;

class KPFMMNIAFDE_OFKDBBOEPGJ : public ::System::Object
{
public:
	::System::String* DJEAFEFJCPA; // 0x10
	::KPFMMNIAFDE_BPCHNAAGHEC* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPFMMNIAFDE_OFKDBBOEPGJ__CTOR_OFFSET))(this);
	}

	::System::Void OPHLGCLNDBO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPFMMNIAFDE_OFKDBBOEPGJ_OPHLGCLNDBO_OFFSET))(this);
	}
};
