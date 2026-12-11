#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/XLua/LuaBase.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class IEnumerable; }
namespace XLua { class LuaEnv; }

#define XLUA_LUATABLE_CLEAR_OFFSET UNITYSDK_OFFSET(0xCD166F0)
#define XLUA_LUATABLE_GETKEYS_OFFSET UNITYSDK_OFFSET(0xCD16C90)
#define XLUA_LUATABLE_GET_ITEM_1_OFFSET UNITYSDK_OFFSET(0xCD17290)
#define XLUA_LUATABLE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xCD166A0)
#define XLUA_LUATABLE_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0xCD164E0)
#define XLUA_LUATABLE_PUSH_OFFSET UNITYSDK_OFFSET(0xCD16DC0)
#define XLUA_LUATABLE_SETMETATABLE_OFFSET UNITYSDK_OFFSET(0xCD16F80)
#define XLUA_LUATABLE_SET_ITEM_1_OFFSET UNITYSDK_OFFSET(0xCD172F0)
#define XLUA_LUATABLE_SET_ITEM_OFFSET UNITYSDK_OFFSET(0xCD17240)
#define XLUA_LUATABLE_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCD16E90)
#define XLUA_LUATABLE__CTOR_OFFSET UNITYSDK_OFFSET(0xCD16DB0)
#define XLUA_LUATABLE___IFIXBASEPROXY_PUSH_OFFSET UNITYSDK_OFFSET(0xCD166E0)
#define XLUA_LUATABLE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCD16DA0)

namespace XLua
{
	inline static constexpr unsigned int LuaTable_TypeDefinitionIndex = 16097;

	class LuaTable : public ::XLua::LuaBase
	{
	public:
		::System::Void _ctor(::System::Int32 A8640032082FB9FD, ::XLua::LuaEnv* FAC67A1FBBE8F2FA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::XLua::LuaEnv*))((::PBYTE)hIl2Cpp + XLUA_LUATABLE__CTOR_OFFSET))(this, A8640032082FB9FD, FAC67A1FBBE8F2FA);
		}

		::System::Int32 get_Length()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_LUATABLE_GET_LENGTH_OFFSET))(this);
		}

		::System::Object* get_Item(::System::String* AFE21B5EA2CE9E97)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + XLUA_LUATABLE_GET_ITEM_OFFSET))(this, AFE21B5EA2CE9E97);
		}

		::System::Void __iFixBaseProxy_push(::System::IntPtr BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_LUATABLE___IFIXBASEPROXY_PUSH_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_LUATABLE_CLEAR_OFFSET))(this);
		}

		::System::Collections::IEnumerable* GetKeys()
		{
			return ((::System::Collections::IEnumerable*(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_LUATABLE_GETKEYS_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_LUATABLE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void push(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_LUATABLE_PUSH_OFFSET))(this, BD49DF749F26F80C);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_LUATABLE_TOSTRING_OFFSET))(this);
		}

		::System::Void SetMetaTable(::XLua::LuaTable* FF488F4D55165EB9)
		{
			return ((::System::Void(*)(::PVOID, ::XLua::LuaTable*))((::PBYTE)hIl2Cpp + XLUA_LUATABLE_SETMETATABLE_OFFSET))(this, FF488F4D55165EB9);
		}

		::System::Void set_Item(::System::String* AFE21B5EA2CE9E97, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_LUATABLE_SET_ITEM_OFFSET))(this, AFE21B5EA2CE9E97, E195662459BB85EA);
		}

		::System::Object* get_Item_1(::System::Object* AFE21B5EA2CE9E97)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_LUATABLE_GET_ITEM_1_OFFSET))(this, AFE21B5EA2CE9E97);
		}

		::System::Void set_Item_1(::System::Object* AFE21B5EA2CE9E97, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_LUATABLE_SET_ITEM_1_OFFSET))(this, AFE21B5EA2CE9E97, E195662459BB85EA);
		}
	};
}
