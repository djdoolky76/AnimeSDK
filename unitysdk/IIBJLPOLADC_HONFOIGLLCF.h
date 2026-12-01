#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IIBJLPOLADC;
namespace System { class Action; }

#define IIBJLPOLADC_HONFOIGLLCF_AGDEFHJPENI_OFFSET UNITYSDK_OFFSET(0x13C73B30)
#define IIBJLPOLADC_HONFOIGLLCF_GDGEBBCEKGL_OFFSET UNITYSDK_OFFSET(0x13C73B10)
#define IIBJLPOLADC_HONFOIGLLCF__CTOR_OFFSET UNITYSDK_OFFSET(0x13C73B00)

inline static constexpr unsigned int IIBJLPOLADC_HONFOIGLLCF_TypeDefinitionIndex = 71623;

class IIBJLPOLADC_HONFOIGLLCF : public ::System::Object
{
public:
	::IIBJLPOLADC* FNBOEMNMCMG; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBJLPOLADC_HONFOIGLLCF__CTOR_OFFSET))(this);
	}

	::System::Void GDGEBBCEKGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBJLPOLADC_HONFOIGLLCF_GDGEBBCEKGL_OFFSET))(this);
	}

	::System::Void AGDEFHJPENI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBJLPOLADC_HONFOIGLLCF_AGDEFHJPENI_OFFSET))(this);
	}
};
