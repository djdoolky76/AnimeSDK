#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFGDBOGFOOB;
class PLHDDFJPBFN;

#define PLHDDFJPBFN_FLMALIKJGIK_PFCMJNNCGMK_OFFSET UNITYSDK_OFFSET(0x1DEE3950)
#define PLHDDFJPBFN_FLMALIKJGIK__CTOR_OFFSET UNITYSDK_OFFSET(0x1DEE3940)

inline static constexpr unsigned int PLHDDFJPBFN_FLMALIKJGIK_TypeDefinitionIndex = 52019;

class PLHDDFJPBFN_FLMALIKJGIK : public ::System::Object
{
public:
	::PLHDDFJPBFN* FNBOEMNMCMG; // 0x10
	::AFGDBOGFOOB* KOHODCIHOCM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLHDDFJPBFN_FLMALIKJGIK__CTOR_OFFSET))(this);
	}

	::System::Void PFCMJNNCGMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLHDDFJPBFN_FLMALIKJGIK_PFCMJNNCGMK_OFFSET))(this);
	}
};
