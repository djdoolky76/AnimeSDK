#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/XLua/LuaEnv_GCAction.h"

namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace XLua { class LuaEnv_CustomLoader; }
namespace XLua { class LuaFunction; }
namespace XLua { class LuaTable; }
namespace XLua { class ObjectTranslator; }
namespace XLua::LuaDLL { class lua_CSFunction; }

#define XLUA_LUAENV_ADDBUILDIN_OFFSET UNITYSDK_OFFSET(0xA9B4B00)
#define XLUA_LUAENV_ADDINITER_OFFSET UNITYSDK_OFFSET(0xA9B3FC0)
#define XLUA_LUAENV_ADDLOADER_OFFSET UNITYSDK_OFFSET(0xA9B3AA0)
#define XLUA_LUAENV_ADDSEARCHER_OFFSET UNITYSDK_OFFSET(0xA9B46D0)
#define XLUA_LUAENV_ALIAS_OFFSET UNITYSDK_OFFSET(0xA9B64F0)
#define XLUA_LUAENV_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xA9B2DF0)
#define XLUA_LUAENV_DISPOSE_OFFSET UNITYSDK_OFFSET(0xA9B26D0)
#define XLUA_LUAENV_DOSTRING_1_OFFSET UNITYSDK_OFFSET(0xA9B2250)
#define XLUA_LUAENV_DOSTRING_OFFSET UNITYSDK_OFFSET(0xA9B20F0)
#define XLUA_LUAENV_EQUEUEGCACTION_OFFSET UNITYSDK_OFFSET(0xA9B6370)
#define XLUA_LUAENV_FULLGC_OFFSET UNITYSDK_OFFSET(0xA9B29C0)
#define XLUA_LUAENV_GCSTEP_OFFSET UNITYSDK_OFFSET(0xA9B65C0)
#define XLUA_LUAENV_GC_OFFSET UNITYSDK_OFFSET(0xA9B4300)
#define XLUA_LUAENV_GET_GCPAUSE_OFFSET UNITYSDK_OFFSET(0xA9B37B0)
#define XLUA_LUAENV_GET_GCSTEPMUL_OFFSET UNITYSDK_OFFSET(0xA9B3E20)
#define XLUA_LUAENV_GET_GLOBAL_OFFSET UNITYSDK_OFFSET(0xA9B3FB0)
#define XLUA_LUAENV_GET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0xA9B4AF0)
#define XLUA_LUAENV_GET_ISDISPOSING_OFFSET UNITYSDK_OFFSET(0xA9B46C0)
#define XLUA_LUAENV_GET_L_OFFSET UNITYSDK_OFFSET(0xA9B2B40)
#define XLUA_LUAENV_GET_MEMROY_OFFSET UNITYSDK_OFFSET(0xA9B62A0)
#define XLUA_LUAENV_LOADSTRING_1_OFFSET UNITYSDK_OFFSET(0xA9B43A0)
#define XLUA_LUAENV_NEWTABLE_OFFSET UNITYSDK_OFFSET(0xA9B3BD0)
#define XLUA_LUAENV_OBJECTVALIDCHECK_OFFSET UNITYSDK_OFFSET(0xA9B3940)
#define XLUA_LUAENV_RESTARTGC_OFFSET UNITYSDK_OFFSET(0xA9B4180)
#define XLUA_LUAENV_SET_GCPAUSE_OFFSET UNITYSDK_OFFSET(0xA9B61D0)
#define XLUA_LUAENV_SET_GCSTEPMUL_OFFSET UNITYSDK_OFFSET(0xA9B6740)
#define XLUA_LUAENV_STOPGC_OFFSET UNITYSDK_OFFSET(0xA9B4540)
#define XLUA_LUAENV_THROWEXCEPTIONFROMERROR_OFFSET UNITYSDK_OFFSET(0xA9B2B90)
#define XLUA_LUAENV_TICK_OFFSET UNITYSDK_OFFSET(0xA9B3550)
#define XLUA_LUAENV__CTOR_OFFSET UNITYSDK_OFFSET(0xA9B4C40)

namespace XLua
{
	inline static constexpr unsigned int LuaEnv_TypeDefinitionIndex = 427;

	class LuaEnv : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::System::Action_2<::XLua::LuaEnv*, ::XLua::ObjectTranslator*>*>** StaticGet_initers()
		{
			return (::System::Collections::Generic::List_1<::System::Action_2<::XLua::LuaEnv*, ::XLua::ObjectTranslator*>*>**)Il2CppClass::FromTypeDefinitionIndex(LuaEnv_TypeDefinitionIndex)->GetStaticField(0xAD68, 2);
		}
		// static const ::System::String* CSHARP_NAMESPACE; // 0x0
		// static const ::System::String* MAIN_SHREAD; // 0x0
		// static const ::System::Int32 LIB_VERSION_EXPECT = 0x69; // 0x0
		::XLua::ObjectTranslator* translator; // 0x10
		::System::String* init_xlua; // 0x18
		::System::Collections::Generic::Queue_1<::System::Object*>* refQueue; // 0x20
		::System::Func_2<::System::Object*, ::System::Boolean>* object_valid_checker; // 0x28
		::System::Collections::Generic::List_1<::System::Object*>* customLoaders; // 0x30
		::XLua::LuaTable* _G; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::String*, ::XLua::LuaDLL::lua_CSFunction*>* buildin_initer; // 0x40
		::System::Int32 last_check_point; // 0x48
		::System::Int32 errorFuncRef; // 0x4C
		::System::IntPtr rawL; // 0x50
		::System::Boolean disposed; // 0x58
		::System::Boolean disposing; // 0x59
		::System::Byte _padding0[0x2];
		::System::Int32 max_check_per_tick; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_LUAENV__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* DoString(::System::String* A28D083B55A2399F, ::System::String* BD8FD6AAF0724B69, ::XLua::LuaTable* BA348B702C476C08)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::String*, ::System::String*, ::XLua::LuaTable*))((::PBYTE)hIl2Cpp + XLUA_LUAENV_DOSTRING_OFFSET))(this, A28D083B55A2399F, BD8FD6AAF0724B69, BA348B702C476C08);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_LUAENV_DISPOSE_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* DoString_1(::Il2CppArray<::System::Byte>* A28D083B55A2399F, ::System::String* BD8FD6AAF0724B69, ::XLua::LuaTable* BA348B702C476C08)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::String*, ::XLua::LuaTable*))((::PBYTE)hIl2Cpp + XLUA_LUAENV_DOSTRING_1_OFFSET))(this, A28D083B55A2399F, BD8FD6AAF0724B69, BA348B702C476C08);
		}

		::System::Void Dispose_1(::System::Boolean E979598F4C22A837)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + XLUA_LUAENV_DISPOSE_1_OFFSET))(this, E979598F4C22A837);
		}

		::System::Int32 get_GcPause()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_LUAENV_GET_GCPAUSE_OFFSET))(this);
		}

		::System::Void ThrowExceptionFromError(::System::Int32 AFA73307126AFD7D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + XLUA_LUAENV_THROWEXCEPTIONFROMERROR_OFFSET))(this, AFA73307126AFD7D);
		}

		static ::System::Boolean ObjectValidCheck(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::System::Object*))((::PBYTE)hIl2Cpp + XLUA_LUAENV_OBJECTVALIDCHECK_OFFSET))(E6305A864FEE47A4);
		}

		::System::Void AddLoader(::XLua::LuaEnv_CustomLoader* BD0655FBA11007E5)
		{
			return ((::System::Void(*)(::PVOID, ::XLua::LuaEnv_CustomLoader*))((::PBYTE)hIl2Cpp + XLUA_LUAENV_ADDLOADER_OFFSET))(this, BD0655FBA11007E5);
		}

		::XLua::LuaTable* NewTable()
		{
			return ((::XLua::LuaTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_LUAENV_NEWTABLE_OFFSET))(this);
		}

		::System::Int32 get_GcStepmul()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_LUAENV_GET_GCSTEPMUL_OFFSET))(this);
		}

		::XLua::LuaTable* get_Global()
		{
			return ((::XLua::LuaTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_LUAENV_GET_GLOBAL_OFFSET))(this);
		}

		static ::System::Void AddIniter(::System::Action_2<::XLua::LuaEnv*, ::XLua::ObjectTranslator*>* EBFDA0994A769F00)
		{
			return ((::System::Void(*)(::System::Action_2<::XLua::LuaEnv*, ::XLua::ObjectTranslator*>*))((::PBYTE)hIl2Cpp + XLUA_LUAENV_ADDINITER_OFFSET))(EBFDA0994A769F00);
		}

		::System::IntPtr get_L()
		{
			return ((::System::IntPtr(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_LUAENV_GET_L_OFFSET))(this);
		}

		::System::Void RestartGc()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_LUAENV_RESTARTGC_OFFSET))(this);
		}

		::System::Void GC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_LUAENV_GC_OFFSET))(this);
		}

		::XLua::LuaFunction* LoadString_1(::System::String* A28D083B55A2399F, ::System::String* BD8FD6AAF0724B69, ::XLua::LuaTable* BA348B702C476C08)
		{
			return ((::XLua::LuaFunction*(*)(::PVOID, ::System::String*, ::System::String*, ::XLua::LuaTable*))((::PBYTE)hIl2Cpp + XLUA_LUAENV_LOADSTRING_1_OFFSET))(this, A28D083B55A2399F, BD8FD6AAF0724B69, BA348B702C476C08);
		}

		::System::Void StopGc()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_LUAENV_STOPGC_OFFSET))(this);
		}

		::System::Boolean get_IsDisposing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_LUAENV_GET_ISDISPOSING_OFFSET))(this);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_LUAENV_TICK_OFFSET))(this);
		}

		::System::Void AddSearcher(::XLua::LuaDLL::lua_CSFunction* EF9F686AE8FFF5BD, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::XLua::LuaDLL::lua_CSFunction*, ::System::Int32))((::PBYTE)hIl2Cpp + XLUA_LUAENV_ADDSEARCHER_OFFSET))(this, EF9F686AE8FFF5BD, A49D34EC4D431153);
		}

		::System::Boolean get_IsDisposed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_LUAENV_GET_ISDISPOSED_OFFSET))(this);
		}

		::System::Void AddBuildin(::System::String* E72BDBB74FF9E4A2, ::XLua::LuaDLL::lua_CSFunction* EBFDA0994A769F00)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::XLua::LuaDLL::lua_CSFunction*))((::PBYTE)hIl2Cpp + XLUA_LUAENV_ADDBUILDIN_OFFSET))(this, E72BDBB74FF9E4A2, EBFDA0994A769F00);
		}

		::System::Void set_GcPause(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + XLUA_LUAENV_SET_GCPAUSE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void FullGc()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_LUAENV_FULLGC_OFFSET))(this);
		}

		::System::Int32 get_Memroy()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_LUAENV_GET_MEMROY_OFFSET))(this);
		}

		::System::Void equeueGCAction(::XLua::LuaEnv_GCAction B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::PVOID, ::XLua::LuaEnv_GCAction))((::PBYTE)hIl2Cpp + XLUA_LUAENV_EQUEUEGCACTION_OFFSET))(this, B68FE63E3C4511BA);
		}

		::System::Void Alias(::System::Type* F001312809ED3B48, ::System::String* E23ED6342D9C90E9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + XLUA_LUAENV_ALIAS_OFFSET))(this, F001312809ED3B48, E23ED6342D9C90E9);
		}

		::System::Boolean GcStep(::System::Int32 AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + XLUA_LUAENV_GCSTEP_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void set_GcStepmul(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + XLUA_LUAENV_SET_GCSTEPMUL_OFFSET))(this, E195662459BB85EA);
		}
	};
}
