#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace XLua { class ObjectCheck; }
namespace XLua { class ObjectTranslator; }

#define XLUA_OBJECTCHECKERS_ADDCHECKER_OFFSET UNITYSDK_OFFSET(0xCD01030)
#define XLUA_OBJECTCHECKERS_BOOLCHECK_OFFSET UNITYSDK_OFFSET(0xCD027B0)
#define XLUA_OBJECTCHECKERS_BYTESCHECK_OFFSET UNITYSDK_OFFSET(0xCD014E0)
#define XLUA_OBJECTCHECKERS_DECIMALCHECK_OFFSET UNITYSDK_OFFSET(0xCD00950)
#define XLUA_OBJECTCHECKERS_GENCHECKER_OFFSET UNITYSDK_OFFSET(0xCD00D70)
#define XLUA_OBJECTCHECKERS_GENNULLABLECHECKER_OFFSET UNITYSDK_OFFSET(0xCD00C60)
#define XLUA_OBJECTCHECKERS_GETCHECKER_OFFSET UNITYSDK_OFFSET(0xCD00AC0)
#define XLUA_OBJECTCHECKERS_INT64CHECK_OFFSET UNITYSDK_OFFSET(0xCD01310)
#define XLUA_OBJECTCHECKERS_INTPTRCHECK_OFFSET UNITYSDK_OFFSET(0xCD00800)
#define XLUA_OBJECTCHECKERS_LUAFUNCTIONCHECK_OFFSET UNITYSDK_OFFSET(0xCD01120)
#define XLUA_OBJECTCHECKERS_LUATABLECHECK_OFFSET UNITYSDK_OFFSET(0xCD025C0)
#define XLUA_OBJECTCHECKERS_NUMBERCHECK_OFFSET UNITYSDK_OFFSET(0xCD02300)
#define XLUA_OBJECTCHECKERS_OBJECTCHECK_OFFSET UNITYSDK_OFFSET(0xCD02260)
#define XLUA_OBJECTCHECKERS_STRCHECK_OFFSET UNITYSDK_OFFSET(0xCD02450)
#define XLUA_OBJECTCHECKERS_UINT64CHECK_OFFSET UNITYSDK_OFFSET(0xCD01720)
#define XLUA_OBJECTCHECKERS__CTOR_OFFSET UNITYSDK_OFFSET(0xCD018F0)

namespace XLua
{
	inline static constexpr unsigned int ObjectCheckers_TypeDefinitionIndex = 16055;

	class ObjectCheckers : public ::System::Object
	{
	public:
		::XLua::ObjectTranslator* translator; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::XLua::ObjectCheck*>* checkersMap; // 0x18

		::System::Void _ctor(::XLua::ObjectTranslator* E805061A399E049D)
		{
			return ((::System::Void(*)(::PVOID, ::XLua::ObjectTranslator*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCHECKERS__CTOR_OFFSET))(this, E805061A399E049D);
		}

		::System::Boolean intptrCheck(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + XLUA_OBJECTCHECKERS_INTPTRCHECK_OFFSET))(this, BD49DF749F26F80C, B3851F917B499A71);
		}

		::System::Boolean decimalCheck(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + XLUA_OBJECTCHECKERS_DECIMALCHECK_OFFSET))(this, BD49DF749F26F80C, B3851F917B499A71);
		}

		::XLua::ObjectCheck* GetChecker(::System::Type* F001312809ED3B48)
		{
			return ((::XLua::ObjectCheck*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCHECKERS_GETCHECKER_OFFSET))(this, F001312809ED3B48);
		}

		::XLua::ObjectCheck* genNullableChecker(::XLua::ObjectCheck* F577483010E82A59)
		{
			return ((::XLua::ObjectCheck*(*)(::PVOID, ::XLua::ObjectCheck*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCHECKERS_GENNULLABLECHECKER_OFFSET))(this, F577483010E82A59);
		}

		::System::Void AddChecker(::System::Type* F001312809ED3B48, ::XLua::ObjectCheck* F577483010E82A59)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::XLua::ObjectCheck*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCHECKERS_ADDCHECKER_OFFSET))(this, F001312809ED3B48, F577483010E82A59);
		}

		::System::Boolean luaFunctionCheck(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + XLUA_OBJECTCHECKERS_LUAFUNCTIONCHECK_OFFSET))(this, BD49DF749F26F80C, B3851F917B499A71);
		}

		::System::Boolean int64Check(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + XLUA_OBJECTCHECKERS_INT64CHECK_OFFSET))(this, BD49DF749F26F80C, B3851F917B499A71);
		}

		::System::Boolean bytesCheck(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + XLUA_OBJECTCHECKERS_BYTESCHECK_OFFSET))(this, BD49DF749F26F80C, B3851F917B499A71);
		}

		::System::Boolean uint64Check(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + XLUA_OBJECTCHECKERS_UINT64CHECK_OFFSET))(this, BD49DF749F26F80C, B3851F917B499A71);
		}

		static ::System::Boolean objectCheck(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + XLUA_OBJECTCHECKERS_OBJECTCHECK_OFFSET))(BD49DF749F26F80C, B3851F917B499A71);
		}

		::System::Boolean numberCheck(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + XLUA_OBJECTCHECKERS_NUMBERCHECK_OFFSET))(this, BD49DF749F26F80C, B3851F917B499A71);
		}

		::System::Boolean strCheck(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + XLUA_OBJECTCHECKERS_STRCHECK_OFFSET))(this, BD49DF749F26F80C, B3851F917B499A71);
		}

		::System::Boolean luaTableCheck(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + XLUA_OBJECTCHECKERS_LUATABLECHECK_OFFSET))(this, BD49DF749F26F80C, B3851F917B499A71);
		}

		::System::Boolean boolCheck(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + XLUA_OBJECTCHECKERS_BOOLCHECK_OFFSET))(this, BD49DF749F26F80C, B3851F917B499A71);
		}

		::XLua::ObjectCheck* genChecker(::System::Type* F001312809ED3B48)
		{
			return ((::XLua::ObjectCheck*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCHECKERS_GENCHECKER_OFFSET))(this, F001312809ED3B48);
		}
	};
}
