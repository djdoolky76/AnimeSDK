#pragma once
#include "unitysdk/unitysdk.h"

#define XLUA_CAST_INT64__CTOR_OFFSET UNITYSDK_OFFSET(0x9837A90)

namespace XLua::Cast
{
	inline static constexpr unsigned int Int64_TypeDefinitionIndex = 21769;

	class Int64
	{
	public:
		::System::Void _ctor(::System::Int64 A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + XLUA_CAST_INT64__CTOR_OFFSET))(this, A9C7618D29BF4DC0);
		}
	};
}
