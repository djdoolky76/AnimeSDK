#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }

#define XLUA_UTILS___C__DISPLAYCLASS15_0__CTOR_OFFSET UNITYSDK_OFFSET(0xBA03210)
#define XLUA_UTILS___C__DISPLAYCLASS15_0__REFLECTIONWRAP_B__0_OFFSET UNITYSDK_OFFSET(0xBA03220)

namespace XLua
{
	inline static constexpr unsigned int Utils___c__DisplayClass15_0_TypeDefinitionIndex = 9589;

	class Utils___c__DisplayClass15_0 : public ::System::Object
	{
	public:
		::System::Type* type; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_UTILS___C__DISPLAYCLASS15_0__CTOR_OFFSET))(this);
		}

		::System::Int32 _ReflectionWrap_b__0(::System::IntPtr BF1950006B30B64B)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_UTILS___C__DISPLAYCLASS15_0__REFLECTIONWRAP_B__0_OFFSET))(this, BF1950006B30B64B);
		}
	};
}
