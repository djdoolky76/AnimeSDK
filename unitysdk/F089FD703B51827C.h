#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define F089FD703B51827C__CTOR_OFFSET UNITYSDK_OFFSET(0xA740C00)

inline static constexpr unsigned int F089FD703B51827C_TypeDefinitionIndex = 2839;

class F089FD703B51827C : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F089FD703B51827C__CTOR_OFFSET))(this);
	}
};
