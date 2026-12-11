#pragma once
#include "unitysdk/unitysdk.h"

#define XLUA_CAST_UINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xB453800)

namespace XLua::Cast
{
	inline static constexpr unsigned int UInt32_TypeDefinitionIndex = 917;

	class UInt32
	{
	public:
		::System::Void _ctor(::System::UInt32 A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + XLUA_CAST_UINT32__CTOR_OFFSET))(this, A9C7618D29BF4DC0);
		}
	};
}
