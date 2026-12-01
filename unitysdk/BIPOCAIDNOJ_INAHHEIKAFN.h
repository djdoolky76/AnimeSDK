#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BIPOCAIDNOJ_INAHHEIKAFN_HAPCJECFIBP_OFFSET UNITYSDK_OFFSET(0x1845FAE0)
#define BIPOCAIDNOJ_INAHHEIKAFN__CTOR_OFFSET UNITYSDK_OFFSET(0x1845FAD0)

inline static constexpr unsigned int BIPOCAIDNOJ_INAHHEIKAFN_TypeDefinitionIndex = 51136;

class BIPOCAIDNOJ_INAHHEIKAFN : public ::System::Object
{
public:
	::System::Action* HFDCCPOBOJC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_INAHHEIKAFN__CTOR_OFFSET))(this);
	}

	::System::Void HAPCJECFIBP(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_INAHHEIKAFN_HAPCJECFIBP_OFFSET))(this, CEJDBPLDPBK);
	}
};
