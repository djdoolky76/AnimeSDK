#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define NIODJKCEDKA_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x140F45B0)
#define NIODJKCEDKA__CTOR_OFFSET UNITYSDK_OFFSET(0x140F45A0)

inline static constexpr unsigned int NIODJKCEDKA_TypeDefinitionIndex = 62369;

class NIODJKCEDKA : public ::System::Attribute
{
public:
	::System::Int32 _OEMOFINNJDL_k__BackingField; // 0x10

	::System::Void _ctor(::System::Int32 CAMPKMNJCHI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NIODJKCEDKA__CTOR_OFFSET))(this, CAMPKMNJCHI);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NIODJKCEDKA_NENCLCNECHM_OFFSET))(this);
	}
};
