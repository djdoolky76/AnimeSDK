#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define AEDADKFKGHP_GHEHIPECAGE_AIOBNHPMPIO_OFFSET UNITYSDK_OFFSET(0x144A5C10)
#define AEDADKFKGHP_GHEHIPECAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x144A5C00)

inline static constexpr unsigned int AEDADKFKGHP_GHEHIPECAGE_TypeDefinitionIndex = 89919;

class AEDADKFKGHP_GHEHIPECAGE : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* NKNMOOEOGIA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDADKFKGHP_GHEHIPECAGE__CTOR_OFFSET))(this);
	}

	::System::Void AIOBNHPMPIO(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AEDADKFKGHP_GHEHIPECAGE_AIOBNHPMPIO_OFFSET))(this, CEJDBPLDPBK);
	}
};
