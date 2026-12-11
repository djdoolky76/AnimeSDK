#pragma once
#include "unitysdk/unitysdk.h"

#define XLUA_CAST_FLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0xA898A50)

namespace XLua::Cast
{
	inline static constexpr unsigned int Float_TypeDefinitionIndex = 3403;

	class Float
	{
	public:
		::System::Void _ctor(::System::Single A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + XLUA_CAST_FLOAT__CTOR_OFFSET))(this, A9C7618D29BF4DC0);
		}
	};
}
