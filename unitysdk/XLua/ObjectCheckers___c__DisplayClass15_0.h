#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace XLua { class ObjectCheck; }

#define XLUA_OBJECTCHECKERS___C__DISPLAYCLASS15_0__CTOR_OFFSET UNITYSDK_OFFSET(0xCD01020)
#define XLUA_OBJECTCHECKERS___C__DISPLAYCLASS15_0__GENNULLABLECHECKER_B__0_OFFSET UNITYSDK_OFFSET(0xCD02EB0)

namespace XLua
{
	inline static constexpr unsigned int ObjectCheckers___c__DisplayClass15_0_TypeDefinitionIndex = 16054;

	class ObjectCheckers___c__DisplayClass15_0 : public ::System::Object
	{
	public:
		::XLua::ObjectCheck* oc; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_OBJECTCHECKERS___C__DISPLAYCLASS15_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _genNullableChecker_b__0(::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + XLUA_OBJECTCHECKERS___C__DISPLAYCLASS15_0__GENNULLABLECHECKER_B__0_OFFSET))(this, BD49DF749F26F80C, B3851F917B499A71);
		}
	};
}
