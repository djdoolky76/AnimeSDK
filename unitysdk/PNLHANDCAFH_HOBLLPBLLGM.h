#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }

#define PNLHANDCAFH_HOBLLPBLLGM_JHELNOLGEPF_OFFSET UNITYSDK_OFFSET(0x18E7CA80)
#define PNLHANDCAFH_HOBLLPBLLGM__CTOR_OFFSET UNITYSDK_OFFSET(0x18E7CA70)

inline static constexpr unsigned int PNLHANDCAFH_HOBLLPBLLGM_TypeDefinitionIndex = 96413;

class PNLHANDCAFH_HOBLLPBLLGM : public ::System::Object
{
public:
	::System::Type* DDENCBADBLD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLHANDCAFH_HOBLLPBLLGM__CTOR_OFFSET))(this);
	}

	::System::Boolean JHELNOLGEPF(::System::Type* FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + PNLHANDCAFH_HOBLLPBLLGM_JHELNOLGEPF_OFFSET))(this, FMFNCMCILOL);
	}
};
