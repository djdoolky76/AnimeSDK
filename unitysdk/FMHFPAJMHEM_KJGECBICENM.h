#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define FMHFPAJMHEM_KJGECBICENM__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFD2020)

inline static constexpr unsigned int FMHFPAJMHEM_KJGECBICENM_TypeDefinitionIndex = 81581;

class FMHFPAJMHEM_KJGECBICENM : public ::System::Object
{
public:
	::System::Action* DJLCKCIDLIF; // 0x10
	::System::Action* AIMBAKLPLPK; // 0x18
	::System::Action* CKJLIMAFNMI; // 0x20
	::System::Boolean PEHLJJBOLGL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMHFPAJMHEM_KJGECBICENM__CTOR_OFFSET))(this);
	}
};
