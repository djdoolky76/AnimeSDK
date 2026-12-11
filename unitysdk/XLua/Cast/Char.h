#pragma once
#include "unitysdk/unitysdk.h"

#define XLUA_CAST_CHAR__CTOR_OFFSET UNITYSDK_OFFSET(0xC497AF0)

namespace XLua::Cast
{
	inline static constexpr unsigned int Char_TypeDefinitionIndex = 13031;

	class Char
	{
	public:
		::System::Void _ctor(::System::Char A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + XLUA_CAST_CHAR__CTOR_OFFSET))(this, A9C7618D29BF4DC0);
		}
	};
}
