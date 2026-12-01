#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NGPBEILBEIE;

#define NGPBEILBEIE_IGDOFEHBPFP_IPHHNOKLOBE_OFFSET UNITYSDK_OFFSET(0x14FED370)
#define NGPBEILBEIE_IGDOFEHBPFP__CTOR_OFFSET UNITYSDK_OFFSET(0x14FED360)

inline static constexpr unsigned int NGPBEILBEIE_IGDOFEHBPFP_TypeDefinitionIndex = 80906;

class NGPBEILBEIE_IGDOFEHBPFP : public ::System::Object
{
public:
	::NGPBEILBEIE* FNBOEMNMCMG; // 0x10
	::System::Int32 FADLNMJBHAD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGPBEILBEIE_IGDOFEHBPFP__CTOR_OFFSET))(this);
	}

	::System::Void IPHHNOKLOBE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGPBEILBEIE_IGDOFEHBPFP_IPHHNOKLOBE_OFFSET))(this);
	}
};
