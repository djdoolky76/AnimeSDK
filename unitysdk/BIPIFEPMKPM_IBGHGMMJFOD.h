#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BIPIFEPMKPM_IBGHGMMJFOD_CIDMBAIJGFC_OFFSET UNITYSDK_OFFSET(0x14016550)
#define BIPIFEPMKPM_IBGHGMMJFOD__CTOR_OFFSET UNITYSDK_OFFSET(0x14016540)

inline static constexpr unsigned int BIPIFEPMKPM_IBGHGMMJFOD_TypeDefinitionIndex = 63544;

class BIPIFEPMKPM_IBGHGMMJFOD : public ::System::Object
{
public:
	::System::Int32 KNMHJFNGAGG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPIFEPMKPM_IBGHGMMJFOD__CTOR_OFFSET))(this);
	}

	::System::Void CIDMBAIJGFC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPIFEPMKPM_IBGHGMMJFOD_CIDMBAIJGFC_OFFSET))(this);
	}
};
