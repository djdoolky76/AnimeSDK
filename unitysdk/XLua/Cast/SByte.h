#pragma once
#include "unitysdk/unitysdk.h"

#define XLUA_CAST_SBYTE__CTOR_OFFSET UNITYSDK_OFFSET(0xCDEFCC0)

namespace XLua::Cast
{
	inline static constexpr unsigned int SByte_TypeDefinitionIndex = 16355;

	class SByte
	{
	public:
		::System::Void _ctor(::System::SByte A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::SByte))((::PBYTE)hIl2Cpp + XLUA_CAST_SBYTE__CTOR_OFFSET))(this, A9C7618D29BF4DC0);
		}
	};
}
