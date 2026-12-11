#pragma once
#include "unitysdk/unitysdk.h"

#define XLUA_CAST_INT16__CTOR_OFFSET UNITYSDK_OFFSET(0xC7EB420)

namespace XLua::Cast
{
	inline static constexpr unsigned int Int16_TypeDefinitionIndex = 14349;

	class Int16
	{
	public:
		::System::Void _ctor(::System::Int16 A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int16))((::PBYTE)hIl2Cpp + XLUA_CAST_INT16__CTOR_OFFSET))(this, A9C7618D29BF4DC0);
		}
	};
}
