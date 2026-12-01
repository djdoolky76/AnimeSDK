#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define PACLPAJFHBP_LJIDDCJIIHG_HAHHGGFLECC_OFFSET UNITYSDK_OFFSET(0x1CF0F320)
#define PACLPAJFHBP_LJIDDCJIIHG__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF0F310)

inline static constexpr unsigned int PACLPAJFHBP_LJIDDCJIIHG_TypeDefinitionIndex = 61077;

class PACLPAJFHBP_LJIDDCJIIHG : public ::System::Object
{
public:
	::System::Action* IBMFCDDPEBO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACLPAJFHBP_LJIDDCJIIHG__CTOR_OFFSET))(this);
	}

	::System::Void HAHHGGFLECC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACLPAJFHBP_LJIDDCJIIHG_HAHHGGFLECC_OFFSET))(this);
	}
};
