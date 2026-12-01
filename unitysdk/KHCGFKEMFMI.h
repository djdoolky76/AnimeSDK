#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;

#define KHCGFKEMFMI_HOAFGBNODOC_1_OFFSET UNITYSDK_OFFSET(0x1C409840)
#define KHCGFKEMFMI_HOAFGBNODOC_OFFSET UNITYSDK_OFFSET(0x1C409790)

inline static constexpr unsigned int KHCGFKEMFMI_TypeDefinitionIndex = 96271;

class KHCGFKEMFMI : public ::System::Object
{
public:
	static ::System::Void HOAFGBNODOC(::LLCDNGJDBDO* OKLOCAOCBJD, ::System::Boolean GJAOJMDHMEM)
	{
		return ((::System::Void(*)(::LLCDNGJDBDO*, ::System::Boolean))((::PBYTE)hIl2Cpp + KHCGFKEMFMI_HOAFGBNODOC_OFFSET))(OKLOCAOCBJD, GJAOJMDHMEM);
	}

	static ::System::Void HOAFGBNODOC_1(::System::Int32 CPHJOACCOKO, ::System::Boolean BHBKJJGHMKE, ::System::Boolean GJAOJMDHMEM)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + KHCGFKEMFMI_HOAFGBNODOC_1_OFFSET))(CPHJOACCOKO, BHBKJJGHMKE, GJAOJMDHMEM);
	}
};
