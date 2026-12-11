#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Reflection { class MemberInfo; }
namespace System::Reflection { class MethodBase; }
namespace XLua { class MethodWrap; }
namespace XLua { class ObjectCasters; }
namespace XLua { class ObjectCheckers; }
namespace XLua { class ObjectTranslator; }
namespace XLua::LuaDLL { class lua_CSFunction; }

#define XLUA_METHODWRAPSCACHE_GETCONSTRUCTORWRAP_OFFSET UNITYSDK_OFFSET(0xB5EC030)
#define XLUA_METHODWRAPSCACHE_GETDELEGATEWRAP_OFFSET UNITYSDK_OFFSET(0xB5EB6A0)
#define XLUA_METHODWRAPSCACHE_GETEVENTWRAP_OFFSET UNITYSDK_OFFSET(0xB5EA810)
#define XLUA_METHODWRAPSCACHE_GETMETHODWRAPINCACHE_OFFSET UNITYSDK_OFFSET(0xB5EBDA0)
#define XLUA_METHODWRAPSCACHE_GETMETHODWRAP_OFFSET UNITYSDK_OFFSET(0xB5EB310)
#define XLUA_METHODWRAPSCACHE_TRYMAKEGENERICMETHOD_OFFSET UNITYSDK_OFFSET(0xB5EBA00)
#define XLUA_METHODWRAPSCACHE__CTOR_OFFSET UNITYSDK_OFFSET(0xB5EA700)
#define XLUA_METHODWRAPSCACHE__GENMETHODWRAP_OFFSET UNITYSDK_OFFSET(0xB5EAD20)

namespace XLua
{
	inline static constexpr unsigned int MethodWrapsCache_TypeDefinitionIndex = 8145;

	class MethodWrapsCache : public ::System::Object
	{
	public:
		::XLua::ObjectCasters* objCasters; // 0x10
		::XLua::ObjectTranslator* translator; // 0x18
		::XLua::ObjectCheckers* objCheckers; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::XLua::LuaDLL::lua_CSFunction*>* delegateCache; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::XLua::LuaDLL::lua_CSFunction*>* constructorCache; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::XLua::LuaDLL::lua_CSFunction*>*>* methodsCache; // 0x38

		::System::Void _ctor(::XLua::ObjectTranslator* E805061A399E049D, ::XLua::ObjectCheckers* E97B481955E3C11B, ::XLua::ObjectCasters* F118DBA5A6480A46)
		{
			return ((::System::Void(*)(::PVOID, ::XLua::ObjectTranslator*, ::XLua::ObjectCheckers*, ::XLua::ObjectCasters*))((::PBYTE)hIl2Cpp + XLUA_METHODWRAPSCACHE__CTOR_OFFSET))(this, E805061A399E049D, E97B481955E3C11B, F118DBA5A6480A46);
		}

		::XLua::LuaDLL::lua_CSFunction* GetEventWrap(::System::Type* F001312809ED3B48, ::System::String* AE7193F34748BCC2)
		{
			return ((::XLua::LuaDLL::lua_CSFunction*(*)(::PVOID, ::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + XLUA_METHODWRAPSCACHE_GETEVENTWRAP_OFFSET))(this, F001312809ED3B48, AE7193F34748BCC2);
		}

		::XLua::MethodWrap* _GenMethodWrap(::System::Type* F001312809ED3B48, ::System::String* F68944EED7D71C0F, ::System::Collections::Generic::IEnumerable_1<::System::Reflection::MemberInfo*>* A4146C196CBC075B, ::System::Boolean E57068075C846549)
		{
			return ((::XLua::MethodWrap*(*)(::PVOID, ::System::Type*, ::System::String*, ::System::Collections::Generic::IEnumerable_1<::System::Reflection::MemberInfo*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + XLUA_METHODWRAPSCACHE__GENMETHODWRAP_OFFSET))(this, F001312809ED3B48, F68944EED7D71C0F, A4146C196CBC075B, E57068075C846549);
		}

		::XLua::LuaDLL::lua_CSFunction* GetMethodWrap(::System::Type* F001312809ED3B48, ::System::String* F68944EED7D71C0F)
		{
			return ((::XLua::LuaDLL::lua_CSFunction*(*)(::PVOID, ::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + XLUA_METHODWRAPSCACHE_GETMETHODWRAP_OFFSET))(this, F001312809ED3B48, F68944EED7D71C0F);
		}

		::XLua::LuaDLL::lua_CSFunction* GetDelegateWrap(::System::Type* F001312809ED3B48)
		{
			return ((::XLua::LuaDLL::lua_CSFunction*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + XLUA_METHODWRAPSCACHE_GETDELEGATEWRAP_OFFSET))(this, F001312809ED3B48);
		}

		static ::System::Boolean tryMakeGenericMethod(::System::Reflection::MethodBase*& E9D95F37F8454EEA)
		{
			return ((::System::Boolean(*)(::System::Reflection::MethodBase*&))((::PBYTE)hIl2Cpp + XLUA_METHODWRAPSCACHE_TRYMAKEGENERICMETHOD_OFFSET))(E9D95F37F8454EEA);
		}

		::XLua::LuaDLL::lua_CSFunction* GetMethodWrapInCache(::System::Type* F001312809ED3B48, ::System::String* F68944EED7D71C0F)
		{
			return ((::XLua::LuaDLL::lua_CSFunction*(*)(::PVOID, ::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + XLUA_METHODWRAPSCACHE_GETMETHODWRAPINCACHE_OFFSET))(this, F001312809ED3B48, F68944EED7D71C0F);
		}

		::XLua::LuaDLL::lua_CSFunction* GetConstructorWrap(::System::Type* F001312809ED3B48)
		{
			return ((::XLua::LuaDLL::lua_CSFunction*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + XLUA_METHODWRAPSCACHE_GETCONSTRUCTORWRAP_OFFSET))(this, F001312809ED3B48);
		}
	};
}
