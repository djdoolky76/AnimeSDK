#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BIPOCAIDNOJ_BPANPJLKPIN_GGALMGJFFFJ_OFFSET UNITYSDK_OFFSET(0x1779DBD0)
#define BIPOCAIDNOJ_BPANPJLKPIN__CTOR_OFFSET UNITYSDK_OFFSET(0x1779DBC0)

inline static constexpr unsigned int BIPOCAIDNOJ_BPANPJLKPIN_TypeDefinitionIndex = 51108;

class BIPOCAIDNOJ_BPANPJLKPIN : public ::System::Object
{
public:
	::System::Action* HFDCCPOBOJC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_BPANPJLKPIN__CTOR_OFFSET))(this);
	}

	::System::Void GGALMGJFFFJ(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_BPANPJLKPIN_GGALMGJFFFJ_OFFSET))(this, CEJDBPLDPBK);
	}
};
