#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/XLua/LuaBase.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace XLua { class LuaEnv; }
namespace XLua { class LuaTable; }

#define XLUA_LUAFUNCTION_CALL_1_OFFSET UNITYSDK_OFFSET(0xA65BF30)
#define XLUA_LUAFUNCTION_CALL_OFFSET UNITYSDK_OFFSET(0xA65BB20)
#define XLUA_LUAFUNCTION_PUSH_OFFSET UNITYSDK_OFFSET(0xA65B7B0)
#define XLUA_LUAFUNCTION_SETENV_OFFSET UNITYSDK_OFFSET(0xA65B880)
#define XLUA_LUAFUNCTION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA65BFF0)
#define XLUA_LUAFUNCTION__CTOR_OFFSET UNITYSDK_OFFSET(0xA65BB10)
#define XLUA_LUAFUNCTION___IFIXBASEPROXY_PUSH_OFFSET UNITYSDK_OFFSET(0xA65BFE0)
#define XLUA_LUAFUNCTION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA65B7A0)

namespace XLua
{
	inline static constexpr unsigned int LuaFunction_TypeDefinitionIndex = 25476;

	class LuaFunction : public ::XLua::LuaBase
	{
	public:
		::System::Void _ctor(::System::Int32 A8640032082FB9FD, ::XLua::LuaEnv* FAC67A1FBBE8F2FA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::XLua::LuaEnv*))((::PBYTE)hIl2Cpp + XLUA_LUAFUNCTION__CTOR_OFFSET))(this, A8640032082FB9FD, FAC67A1FBBE8F2FA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_LUAFUNCTION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void push(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_LUAFUNCTION_PUSH_OFFSET))(this, BD49DF749F26F80C);
		}

		::System::Void SetEnv(::XLua::LuaTable* BA348B702C476C08)
		{
			return ((::System::Void(*)(::PVOID, ::XLua::LuaTable*))((::PBYTE)hIl2Cpp + XLUA_LUAFUNCTION_SETENV_OFFSET))(this, BA348B702C476C08);
		}

		::Il2CppArray<::System::Object*>* Call(::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7, ::Il2CppArray<::System::Type*>* BBE51BDCC7380CDC)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + XLUA_LUAFUNCTION_CALL_OFFSET))(this, B16B01AD73B7A9C7, BBE51BDCC7380CDC);
		}

		::Il2CppArray<::System::Object*>* Call_1(::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + XLUA_LUAFUNCTION_CALL_1_OFFSET))(this, B16B01AD73B7A9C7);
		}

		::System::Void __iFixBaseProxy_push(::System::IntPtr BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_LUAFUNCTION___IFIXBASEPROXY_PUSH_OFFSET))(this, BB578268137759BE);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_LUAFUNCTION_TOSTRING_OFFSET))(this);
		}
	};
}
