#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

namespace System { class String; }

#define XLUA_LUAEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xCCB3F00)

namespace XLua
{
	inline static constexpr unsigned int LuaException_TypeDefinitionIndex = 15950;

	class LuaException : public ::System::Exception
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + XLUA_LUAEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
