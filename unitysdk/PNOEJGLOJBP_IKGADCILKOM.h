#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PNOEJGLOJBP_LHGOPMDFMEF;

#define PNOEJGLOJBP_IKGADCILKOM_GANNNFLGGPG_OFFSET UNITYSDK_OFFSET(0x1E18DEA0)
#define PNOEJGLOJBP_IKGADCILKOM__CTOR_OFFSET UNITYSDK_OFFSET(0x1E18DE90)

inline static constexpr unsigned int PNOEJGLOJBP_IKGADCILKOM_TypeDefinitionIndex = 94764;

class PNOEJGLOJBP_IKGADCILKOM : public ::System::Object
{
public:
	::PNOEJGLOJBP_LHGOPMDFMEF* OMKHKLGCOCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNOEJGLOJBP_IKGADCILKOM__CTOR_OFFSET))(this);
	}

	::System::Void GANNNFLGGPG(::System::Int64 CJDHHKACOIJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PNOEJGLOJBP_IKGADCILKOM_GANNNFLGGPG_OFFSET))(this, CJDHHKACOIJ);
	}
};
