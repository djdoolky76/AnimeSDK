#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace XLua { class ObjectCast; }

#define XLUA_OBJECTCASTERS___C__DISPLAYCLASS23_2__CTOR_OFFSET UNITYSDK_OFFSET(0xB723D00)
#define XLUA_OBJECTCASTERS___C__DISPLAYCLASS23_2__GENCASTER_B__8_OFFSET UNITYSDK_OFFSET(0xB723D10)

namespace XLua
{
	inline static constexpr unsigned int ObjectCasters___c__DisplayClass23_2_TypeDefinitionIndex = 8568;

	class ObjectCasters___c__DisplayClass23_2 : public ::System::Object
	{
	public:
		::XLua::ObjectCast* keyCaster; // 0x10
		::System::Object* CS___8__locals2; // 0x18
		::System::Type* keyType; // 0x20
		::System::Type* valueType; // 0x28
		::XLua::ObjectCast* valueCaster; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS___C__DISPLAYCLASS23_2__CTOR_OFFSET))(this);
		}

		::System::Object* _genCaster_b__8(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IntPtr, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS___C__DISPLAYCLASS23_2__GENCASTER_B__8_OFFSET))(this, BD49DF749F26F80C, B3851F917B499A71, A729875DF9D84702);
		}
	};
}
