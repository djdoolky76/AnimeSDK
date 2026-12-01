#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define KPFMMNIAFDE_BPCHNAAGHEC__CTOR_OFFSET UNITYSDK_OFFSET(0x135D97A0)

inline static constexpr unsigned int KPFMMNIAFDE_BPCHNAAGHEC_TypeDefinitionIndex = 82436;

class KPFMMNIAFDE_BPCHNAAGHEC : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* GDNNCNNHOIB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPFMMNIAFDE_BPCHNAAGHEC__CTOR_OFFSET))(this);
	}
};
