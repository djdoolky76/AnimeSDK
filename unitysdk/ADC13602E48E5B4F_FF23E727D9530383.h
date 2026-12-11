#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class ADC13602E48E5B4F;
namespace System { class String; }

#define ADC13602E48E5B4F_FF23E727D9530383_B8A44AE2E4407D70_OFFSET UNITYSDK_OFFSET(0xBD26CF0)
#define ADC13602E48E5B4F_FF23E727D9530383__CTOR_OFFSET UNITYSDK_OFFSET(0xBD24670)

inline static constexpr unsigned int ADC13602E48E5B4F_FF23E727D9530383_TypeDefinitionIndex = 10558;

class ADC13602E48E5B4F_FF23E727D9530383 : public ::System::Object
{
public:
	::ADC13602E48E5B4F* BC616BB28EA26010; // 0x10
	::System::String* EEA3E2B889B6419D; // 0x18
	::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADC13602E48E5B4F_FF23E727D9530383__CTOR_OFFSET))(this);
	}

	::System::Void B8A44AE2E4407D70()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADC13602E48E5B4F_FF23E727D9530383_B8A44AE2E4407D70_OFFSET))(this);
	}
};
