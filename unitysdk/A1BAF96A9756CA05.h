#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A1FB7E544E1AD9E1.h"
#include "unitysdk/EC4D30B4D6177A4E.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define A1BAF96A9756CA05_ABA7BBC90EF122E0_OFFSET UNITYSDK_OFFSET(0xC988A90)
#define A1BAF96A9756CA05__CTOR_OFFSET UNITYSDK_OFFSET(0xC988D00)

inline static constexpr unsigned int A1BAF96A9756CA05_TypeDefinitionIndex = 15068;

class A1BAF96A9756CA05 : public ::EC4D30B4D6177A4E
{
public:
	::System::Collections::Generic::List_1<::A1FB7E544E1AD9E1>* E35082A6FC7FE7FF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1BAF96A9756CA05__CTOR_OFFSET))(this);
	}

	::System::Boolean ABA7BBC90EF122E0(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A1BAF96A9756CA05_ABA7BBC90EF122E0_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
