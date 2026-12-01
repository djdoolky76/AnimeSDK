#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define CDBMNMJHBDL_ECFOEMCONFM_LPFJOBLOHML_OFFSET UNITYSDK_OFFSET(0x1D69CD50)
#define CDBMNMJHBDL_ECFOEMCONFM__CTOR_OFFSET UNITYSDK_OFFSET(0x1D69CD40)

inline static constexpr unsigned int CDBMNMJHBDL_ECFOEMCONFM_TypeDefinitionIndex = 66489;

class CDBMNMJHBDL_ECFOEMCONFM : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDBMNMJHBDL_ECFOEMCONFM__CTOR_OFFSET))(this);
	}

	::System::Void LPFJOBLOHML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDBMNMJHBDL_ECFOEMCONFM_LPFJOBLOHML_OFFSET))(this);
	}
};
