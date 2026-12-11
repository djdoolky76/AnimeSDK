#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

namespace System { class String; }

#define B89BE579FD6C6E6D_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xD462E90)
#define B89BE579FD6C6E6D_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xD462E00)

inline static constexpr unsigned int B89BE579FD6C6E6D_TypeDefinitionIndex = 18546;

struct alignas(4) B89BE579FD6C6E6D
{
	::miHoYo::HYG::Entities::Entity E4BA836BA8CC972D; // 0x10
	::miHoYo::HYG::HTransform FC109E6EB61D841E; // 0x20

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B89BE579FD6C6E6D_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B89BE579FD6C6E6D_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
