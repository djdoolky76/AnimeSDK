#pragma once
#include "unitysdk/unitysdk.h"

#define XLUA_CAST_UINT64__CTOR_OFFSET UNITYSDK_OFFSET(0xA1BF250)

namespace XLua::Cast
{
	inline static constexpr unsigned int UInt64_TypeDefinitionIndex = 24110;

	class UInt64
	{
	public:
		::System::Void _ctor(::System::UInt64 A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + XLUA_CAST_UINT64__CTOR_OFFSET))(this, A9C7618D29BF4DC0);
		}
	};
}
