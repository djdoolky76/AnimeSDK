#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EJAEHANNAKD.h"

#define EJAEHANNAKD_JMEBAMCAFGB_ABPOEMJDMHL_OFFSET UNITYSDK_OFFSET(0x16102250)
#define EJAEHANNAKD_JMEBAMCAFGB__CTOR_OFFSET UNITYSDK_OFFSET(0x16102240)

inline static constexpr unsigned int EJAEHANNAKD_JMEBAMCAFGB_TypeDefinitionIndex = 40706;

class EJAEHANNAKD_JMEBAMCAFGB : public ::System::Object
{
public:
	::UnityEngine::Vector3 OILCNLFELHK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJAEHANNAKD_JMEBAMCAFGB__CTOR_OFFSET))(this);
	}

	::System::Void ABPOEMJDMHL(::EJAEHANNAKD& PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::EJAEHANNAKD&))((::PBYTE)hIl2Cpp + EJAEHANNAKD_JMEBAMCAFGB_ABPOEMJDMHL_OFFSET))(this, PHHDCIKMJBO);
	}
};
