#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMLKMDCLHPG.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define GNHHMCCBOEP_ALGLELDILID_FAOAEKEGDJI_OFFSET UNITYSDK_OFFSET(0x1685D5B0)
#define GNHHMCCBOEP_ALGLELDILID__CTOR_OFFSET UNITYSDK_OFFSET(0x1685D5A0)

inline static constexpr unsigned int GNHHMCCBOEP_ALGLELDILID_TypeDefinitionIndex = 55594;

class GNHHMCCBOEP_ALGLELDILID : public ::System::Object
{
public:
	::PMLKMDCLHPG NPEBDKCKMOI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNHHMCCBOEP_ALGLELDILID__CTOR_OFFSET))(this);
	}

	::System::String* FAOAEKEGDJI(::System::String* DKHLHMMOBEO)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GNHHMCCBOEP_ALGLELDILID_FAOAEKEGDJI_OFFSET))(this, DKHLHMMOBEO);
	}
};
