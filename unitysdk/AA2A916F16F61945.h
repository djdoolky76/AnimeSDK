#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }

#define AA2A916F16F61945_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xD4F2300)
#define AA2A916F16F61945_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xD4F2280)

inline static constexpr unsigned int AA2A916F16F61945_TypeDefinitionIndex = 18883;

struct alignas(4) AA2A916F16F61945
{
	::miHoYo::HYG::Entities::Entity E6EBED0F7AA388AB; // 0x10
	::miHoYo::HYG::Entities::Entity A0E85F9E7A254401; // 0x20

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AA2A916F16F61945_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AA2A916F16F61945_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
