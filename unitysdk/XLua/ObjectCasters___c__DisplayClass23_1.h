#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace XLua { class ObjectCast; }

#define XLUA_OBJECTCASTERS___C__DISPLAYCLASS23_1__CTOR_OFFSET UNITYSDK_OFFSET(0xB7235B0)
#define XLUA_OBJECTCASTERS___C__DISPLAYCLASS23_1__GENCASTER_B__7_OFFSET UNITYSDK_OFFSET(0xB7235C0)

namespace XLua
{
	inline static constexpr unsigned int ObjectCasters___c__DisplayClass23_1_TypeDefinitionIndex = 8567;

	class ObjectCasters___c__DisplayClass23_1 : public ::System::Object
	{
	public:
		::System::Type* elementType; // 0x10
		::System::Object* CS___8__locals1; // 0x18
		::XLua::ObjectCast* elementCaster; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS___C__DISPLAYCLASS23_1__CTOR_OFFSET))(this);
		}

		::System::Object* _genCaster_b__7(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IntPtr, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS___C__DISPLAYCLASS23_1__GENCASTER_B__7_OFFSET))(this, BD49DF749F26F80C, B3851F917B499A71, A729875DF9D84702);
		}
	};
}
