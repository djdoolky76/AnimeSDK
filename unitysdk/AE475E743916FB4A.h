#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define AE475E743916FB4A__CTOR_OFFSET UNITYSDK_OFFSET(0x9C5EAE0)

inline static constexpr unsigned int AE475E743916FB4A_TypeDefinitionIndex = 22643;

class AE475E743916FB4A : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE475E743916FB4A__CTOR_OFFSET))(this);
	}
};
