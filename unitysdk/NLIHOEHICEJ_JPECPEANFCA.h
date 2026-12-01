#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NLIHOEHICEJ;

#define NLIHOEHICEJ_JPECPEANFCA__CTOR_OFFSET UNITYSDK_OFFSET(0x132D3E40)

inline static constexpr unsigned int NLIHOEHICEJ_JPECPEANFCA_TypeDefinitionIndex = 39391;

class NLIHOEHICEJ_JPECPEANFCA : public ::System::Object
{
public:
	::NLIHOEHICEJ* FNBOEMNMCMG; // 0x10
	::System::Int32 AHEDHBGOHIG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_JPECPEANFCA__CTOR_OFFSET))(this);
	}
};
