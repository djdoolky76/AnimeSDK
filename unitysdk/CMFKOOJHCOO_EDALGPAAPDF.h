#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define CMFKOOJHCOO_EDALGPAAPDF_FBNEDLDIMAN_OFFSET UNITYSDK_OFFSET(0x103EE9B0)
#define CMFKOOJHCOO_EDALGPAAPDF__CTOR_OFFSET UNITYSDK_OFFSET(0x103E86B0)

inline static constexpr unsigned int CMFKOOJHCOO_EDALGPAAPDF_TypeDefinitionIndex = 89311;

class CMFKOOJHCOO_EDALGPAAPDF : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::UInt32 NAOOJMBJMCH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_EDALGPAAPDF__CTOR_OFFSET))(this);
	}

	::System::Void FBNEDLDIMAN(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_EDALGPAAPDF_FBNEDLDIMAN_OFFSET))(this, OOFOCBNMLHG);
	}
};
