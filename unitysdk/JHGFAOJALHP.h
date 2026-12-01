#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define JHGFAOJALHP_EPJMNDNAOBO_OFFSET UNITYSDK_OFFSET(0x19C30150)
#define JHGFAOJALHP__CTOR_OFFSET UNITYSDK_OFFSET(0x19C30160)

inline static constexpr unsigned int JHGFAOJALHP_TypeDefinitionIndex = 76903;

class JHGFAOJALHP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHGFAOJALHP__CTOR_OFFSET))(this);
	}

	::System::String* EPJMNDNAOBO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHGFAOJALHP_EPJMNDNAOBO_OFFSET))(this);
	}
};
