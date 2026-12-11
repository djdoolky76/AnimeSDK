#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace XLua { class LuaEnv; }

#define XLUA_LUABASE_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xCC55370)
#define XLUA_LUABASE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCC54BE0)
#define XLUA_LUABASE_EQUALS_OFFSET UNITYSDK_OFFSET(0xCC550E0)
#define XLUA_LUABASE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xCC54B70)
#define XLUA_LUABASE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xCC54F20)
#define XLUA_LUABASE_GETLUASTATEFORCALL_OFFSET UNITYSDK_OFFSET(0xCC54D70)
#define XLUA_LUABASE_GET_ISLUAENVDISPOSED_OFFSET UNITYSDK_OFFSET(0xCC54F00)
#define XLUA_LUABASE_PUSH_OFFSET UNITYSDK_OFFSET(0xCC54CA0)
#define XLUA_LUABASE__CTOR_OFFSET UNITYSDK_OFFSET(0xCC30C80)

namespace XLua
{
	inline static constexpr unsigned int LuaBase_TypeDefinitionIndex = 15757;

	class LuaBase : public ::System::Object
	{
	public:
		::XLua::LuaEnv* luaEnv; // 0x10
		::System::Int32 luaReference; // 0x18
		::System::Boolean disposed; // 0x1C

		::System::Void _ctor(::System::Int32 A8640032082FB9FD, ::XLua::LuaEnv* FAC67A1FBBE8F2FA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::XLua::LuaEnv*))((::PBYTE)hIl2Cpp + XLUA_LUABASE__CTOR_OFFSET))(this, A8640032082FB9FD, FAC67A1FBBE8F2FA);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_LUABASE_FINALIZE_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_LUABASE_DISPOSE_OFFSET))(this);
		}

		::System::Void push(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_LUABASE_PUSH_OFFSET))(this, BD49DF749F26F80C);
		}

		::System::IntPtr GetLuaStateForCall()
		{
			return ((::System::IntPtr(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_LUABASE_GETLUASTATEFORCALL_OFFSET))(this);
		}

		::System::Boolean get_IsLuaEnvDisposed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_LUABASE_GET_ISLUAENVDISPOSED_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_LUABASE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_LUABASE_EQUALS_OFFSET))(this, F16C4ECA8B1113D9);
		}

		::System::Void Dispose_1(::System::Boolean A2100BBCC449C2E8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + XLUA_LUABASE_DISPOSE_1_OFFSET))(this, A2100BBCC449C2E8);
		}
	};
}
