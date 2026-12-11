#pragma once
#include "unitysdk/unitysdk.h"

#define XLUA_CAST_BYTE__CTOR_OFFSET UNITYSDK_OFFSET(0xB8B8D70)

namespace XLua::Cast
{
	inline static constexpr unsigned int Byte_TypeDefinitionIndex = 9297;

	class Byte
	{
	public:
		::System::Void _ctor(::System::Byte A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + XLUA_CAST_BYTE__CTOR_OFFSET))(this, A9C7618D29BF4DC0);
		}
	};
}
