#pragma once
#include "unitysdk/unitysdk.h"

#define XLUA_CAST_INT32__CTOR_OFFSET UNITYSDK_OFFSET(0xCEF13B0)

namespace XLua::Cast
{
	inline static constexpr unsigned int Int32_TypeDefinitionIndex = 16730;

	class Int32
	{
	public:
		::System::Void _ctor(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + XLUA_CAST_INT32__CTOR_OFFSET))(this, A9C7618D29BF4DC0);
		}
	};
}
