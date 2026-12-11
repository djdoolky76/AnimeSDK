#pragma once
#include "unitysdk/unitysdk.h"

#define XLUA_CAST_UINT16__CTOR_OFFSET UNITYSDK_OFFSET(0x9AAC850)

namespace XLua::Cast
{
	inline static constexpr unsigned int UInt16_TypeDefinitionIndex = 2264;

	class UInt16
	{
	public:
		::System::Void _ctor(::System::UInt16 A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + XLUA_CAST_UINT16__CTOR_OFFSET))(this, A9C7618D29BF4DC0);
		}
	};
}
