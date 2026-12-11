#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define AA598734E446A056__CTOR_OFFSET UNITYSDK_OFFSET(0xB90EA30)

inline static constexpr unsigned int AA598734E446A056_TypeDefinitionIndex = 9451;

class AA598734E446A056 : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA598734E446A056__CTOR_OFFSET))(this);
	}
};
