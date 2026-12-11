#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace XLua { class ObjectCast; }
namespace XLua { class ObjectTranslator; }

#define XLUA_OBJECTCASTERS_ADDCASTER_OFFSET UNITYSDK_OFFSET(0xB71F9D0)
#define XLUA_OBJECTCASTERS_BYTECASTER_OFFSET UNITYSDK_OFFSET(0xB721BB0)
#define XLUA_OBJECTCASTERS_CHARCASTER_OFFSET UNITYSDK_OFFSET(0xB721A50)
#define XLUA_OBJECTCASTERS_DECIMALCASTER_OFFSET UNITYSDK_OFFSET(0xB71FAC0)
#define XLUA_OBJECTCASTERS_FLOATCASTER_OFFSET UNITYSDK_OFFSET(0xB722090)
#define XLUA_OBJECTCASTERS_GENCASTER_OFFSET UNITYSDK_OFFSET(0xB71F0C0)
#define XLUA_OBJECTCASTERS_GENNULLABLECASTER_OFFSET UNITYSDK_OFFSET(0xB71EFB0)
#define XLUA_OBJECTCASTERS_GETBOOLEAN_OFFSET UNITYSDK_OFFSET(0xB7218F0)
#define XLUA_OBJECTCASTERS_GETBYTES_OFFSET UNITYSDK_OFFSET(0xB71FD30)
#define XLUA_OBJECTCASTERS_GETCASTER_OFFSET UNITYSDK_OFFSET(0xB71EE10)
#define XLUA_OBJECTCASTERS_GETDOUBLE_OFFSET UNITYSDK_OFFSET(0xB71FBD0)
#define XLUA_OBJECTCASTERS_GETINTPTR_OFFSET UNITYSDK_OFFSET(0xB720BF0)
#define XLUA_OBJECTCASTERS_GETLUAFUNCTION_OFFSET UNITYSDK_OFFSET(0xB71F5F0)
#define XLUA_OBJECTCASTERS_GETLUATABLE_OFFSET UNITYSDK_OFFSET(0xB7214F0)
#define XLUA_OBJECTCASTERS_GETOBJECT_OFFSET UNITYSDK_OFFSET(0xB720D50)
#define XLUA_OBJECTCASTERS_GETSTRING_OFFSET UNITYSDK_OFFSET(0xB721E60)
#define XLUA_OBJECTCASTERS_INTCASTER_OFFSET UNITYSDK_OFFSET(0xB71FFA0)
#define XLUA_OBJECTCASTERS_LONGCASTER_OFFSET UNITYSDK_OFFSET(0xB721780)
#define XLUA_OBJECTCASTERS_SBYTECASTER_OFFSET UNITYSDK_OFFSET(0xB71F880)
#define XLUA_OBJECTCASTERS_SHORTCASTER_OFFSET UNITYSDK_OFFSET(0xB721F30)
#define XLUA_OBJECTCASTERS_UINTCASTER_OFFSET UNITYSDK_OFFSET(0xB720AA0)
#define XLUA_OBJECTCASTERS_ULONGCASTER_OFFSET UNITYSDK_OFFSET(0xB721D00)
#define XLUA_OBJECTCASTERS_USHORTCASTER_OFFSET UNITYSDK_OFFSET(0xB7221F0)
#define XLUA_OBJECTCASTERS__CTOR_OFFSET UNITYSDK_OFFSET(0xB7200F0)

namespace XLua
{
	inline static constexpr unsigned int ObjectCasters_TypeDefinitionIndex = 8570;

	class ObjectCasters : public ::System::Object
	{
	public:
		::XLua::ObjectTranslator* translator; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::XLua::ObjectCast*>* castersMap; // 0x18

		::System::Void _ctor(::XLua::ObjectTranslator* E805061A399E049D)
		{
			return ((::System::Void(*)(::PVOID, ::XLua::ObjectTranslator*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS__CTOR_OFFSET))(this, E805061A399E049D);
		}

		::XLua::ObjectCast* GetCaster(::System::Type* F001312809ED3B48)
		{
			return ((::XLua::ObjectCast*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS_GETCASTER_OFFSET))(this, F001312809ED3B48);
		}

		::System::Object* getLuaFunction(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IntPtr, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS_GETLUAFUNCTION_OFFSET))(this, BD49DF749F26F80C, B3851F917B499A71, A729875DF9D84702);
		}

		static ::System::Object* sbyteCaster(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Object*(*)(::System::IntPtr, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS_SBYTECASTER_OFFSET))(BD49DF749F26F80C, B3851F917B499A71, A729875DF9D84702);
		}

		::System::Void AddCaster(::System::Type* F001312809ED3B48, ::XLua::ObjectCast* F577483010E82A59)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::XLua::ObjectCast*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS_ADDCASTER_OFFSET))(this, F001312809ED3B48, F577483010E82A59);
		}

		::System::Object* decimalCaster(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IntPtr, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS_DECIMALCASTER_OFFSET))(this, BD49DF749F26F80C, B3851F917B499A71, A729875DF9D84702);
		}

		static ::System::Object* getDouble(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Object*(*)(::System::IntPtr, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS_GETDOUBLE_OFFSET))(BD49DF749F26F80C, B3851F917B499A71, A729875DF9D84702);
		}

		::System::Object* getBytes(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IntPtr, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS_GETBYTES_OFFSET))(this, BD49DF749F26F80C, B3851F917B499A71, A729875DF9D84702);
		}

		::XLua::ObjectCast* genNullableCaster(::XLua::ObjectCast* F577483010E82A59)
		{
			return ((::XLua::ObjectCast*(*)(::PVOID, ::XLua::ObjectCast*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS_GENNULLABLECASTER_OFFSET))(this, F577483010E82A59);
		}

		static ::System::Object* intCaster(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Object*(*)(::System::IntPtr, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS_INTCASTER_OFFSET))(BD49DF749F26F80C, B3851F917B499A71, A729875DF9D84702);
		}

		static ::System::Object* uintCaster(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Object*(*)(::System::IntPtr, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS_UINTCASTER_OFFSET))(BD49DF749F26F80C, B3851F917B499A71, A729875DF9D84702);
		}

		::System::Object* getIntptr(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IntPtr, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS_GETINTPTR_OFFSET))(this, BD49DF749F26F80C, B3851F917B499A71, A729875DF9D84702);
		}

		::System::Object* getObject(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IntPtr, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS_GETOBJECT_OFFSET))(this, BD49DF749F26F80C, B3851F917B499A71, A729875DF9D84702);
		}

		static ::System::Object* longCaster(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Object*(*)(::System::IntPtr, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS_LONGCASTER_OFFSET))(BD49DF749F26F80C, B3851F917B499A71, A729875DF9D84702);
		}

		::XLua::ObjectCast* genCaster(::System::Type* F001312809ED3B48)
		{
			return ((::XLua::ObjectCast*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS_GENCASTER_OFFSET))(this, F001312809ED3B48);
		}

		static ::System::Object* getBoolean(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Object*(*)(::System::IntPtr, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS_GETBOOLEAN_OFFSET))(BD49DF749F26F80C, B3851F917B499A71, A729875DF9D84702);
		}

		static ::System::Object* charCaster(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Object*(*)(::System::IntPtr, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS_CHARCASTER_OFFSET))(BD49DF749F26F80C, B3851F917B499A71, A729875DF9D84702);
		}

		static ::System::Object* byteCaster(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Object*(*)(::System::IntPtr, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS_BYTECASTER_OFFSET))(BD49DF749F26F80C, B3851F917B499A71, A729875DF9D84702);
		}

		static ::System::Object* ulongCaster(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Object*(*)(::System::IntPtr, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS_ULONGCASTER_OFFSET))(BD49DF749F26F80C, B3851F917B499A71, A729875DF9D84702);
		}

		::System::Object* getLuaTable(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IntPtr, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS_GETLUATABLE_OFFSET))(this, BD49DF749F26F80C, B3851F917B499A71, A729875DF9D84702);
		}

		static ::System::Object* getString(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Object*(*)(::System::IntPtr, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS_GETSTRING_OFFSET))(BD49DF749F26F80C, B3851F917B499A71, A729875DF9D84702);
		}

		static ::System::Object* shortCaster(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Object*(*)(::System::IntPtr, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS_SHORTCASTER_OFFSET))(BD49DF749F26F80C, B3851F917B499A71, A729875DF9D84702);
		}

		static ::System::Object* floatCaster(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Object*(*)(::System::IntPtr, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS_FLOATCASTER_OFFSET))(BD49DF749F26F80C, B3851F917B499A71, A729875DF9D84702);
		}

		static ::System::Object* ushortCaster(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Object*(*)(::System::IntPtr, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS_USHORTCASTER_OFFSET))(BD49DF749F26F80C, B3851F917B499A71, A729875DF9D84702);
		}
	};
}
