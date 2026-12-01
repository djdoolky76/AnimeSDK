#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define FKKCELKMNBF_KONJCOCPCMA_EKGFELGNFEL_OFFSET UNITYSDK_OFFSET(0x14062AC0)
#define FKKCELKMNBF_KONJCOCPCMA__CTOR_OFFSET UNITYSDK_OFFSET(0x14062AB0)

inline static constexpr unsigned int FKKCELKMNBF_KONJCOCPCMA_TypeDefinitionIndex = 77231;

class FKKCELKMNBF_KONJCOCPCMA : public ::System::Object
{
public:
	::System::Action* PJAFDBABFPO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKKCELKMNBF_KONJCOCPCMA__CTOR_OFFSET))(this);
	}

	::System::Void EKGFELGNFEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKKCELKMNBF_KONJCOCPCMA_EKGFELGNFEL_OFFSET))(this);
	}
};
