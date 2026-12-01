#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMLKMDCLHPG.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define GNHHMCCBOEP_BPCCGDGDDJI_FMFECBLFENF_OFFSET UNITYSDK_OFFSET(0x1685D8A0)
#define GNHHMCCBOEP_BPCCGDGDDJI__CTOR_OFFSET UNITYSDK_OFFSET(0x1685D890)

inline static constexpr unsigned int GNHHMCCBOEP_BPCCGDGDDJI_TypeDefinitionIndex = 55593;

class GNHHMCCBOEP_BPCCGDGDDJI : public ::System::Object
{
public:
	::PMLKMDCLHPG NPEBDKCKMOI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNHHMCCBOEP_BPCCGDGDDJI__CTOR_OFFSET))(this);
	}

	::System::String* FMFECBLFENF(::System::String* DKHLHMMOBEO)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GNHHMCCBOEP_BPCCGDGDDJI_FMFECBLFENF_OFFSET))(this, DKHLHMMOBEO);
	}
};
