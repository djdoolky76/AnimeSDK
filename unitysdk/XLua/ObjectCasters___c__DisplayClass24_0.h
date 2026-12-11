#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace XLua { class ObjectCast; }

#define XLUA_OBJECTCASTERS___C__DISPLAYCLASS24_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB724310)
#define XLUA_OBJECTCASTERS___C__DISPLAYCLASS24_0__GENNULLABLECASTER_B__0_OFFSET UNITYSDK_OFFSET(0xB724320)

namespace XLua
{
	inline static constexpr unsigned int ObjectCasters___c__DisplayClass24_0_TypeDefinitionIndex = 8569;

	class ObjectCasters___c__DisplayClass24_0 : public ::System::Object
	{
	public:
		::XLua::ObjectCast* oc; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS___C__DISPLAYCLASS24_0__CTOR_OFFSET))(this);
		}

		::System::Object* _genNullableCaster_b__0(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IntPtr, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_OBJECTCASTERS___C__DISPLAYCLASS24_0__GENNULLABLECASTER_B__0_OFFSET))(this, BD49DF749F26F80C, B3851F917B499A71, A729875DF9D84702);
		}
	};
}
