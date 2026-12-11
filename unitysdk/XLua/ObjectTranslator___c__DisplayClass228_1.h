#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Delegate; }
namespace System::Reflection { class MethodInfo; }
namespace XLua { class DelegateBridgeBase; }

#define XLUA_OBJECTTRANSLATOR___C__DISPLAYCLASS228_1__CTOR_OFFSET UNITYSDK_OFFSET(0x9CD7210)
#define XLUA_OBJECTTRANSLATOR___C__DISPLAYCLASS228_1__GETDELEGATE_B__1_OFFSET UNITYSDK_OFFSET(0x9CFE4A0)

namespace XLua
{
	inline static constexpr unsigned int ObjectTranslator___c__DisplayClass228_1_TypeDefinitionIndex = 22778;

	class ObjectTranslator___c__DisplayClass228_1 : public ::System::Object
	{
	public:
		::System::Reflection::MethodInfo* foundMethod; // 0x10
		::System::Object* CS___8__locals1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_OBJECTTRANSLATOR___C__DISPLAYCLASS228_1__CTOR_OFFSET))(this);
		}

		::System::Delegate* _getDelegate_b__1(::XLua::DelegateBridgeBase* F16C4ECA8B1113D9)
		{
			return ((::System::Delegate*(*)(::PVOID, ::XLua::DelegateBridgeBase*))((::PBYTE)hIl2Cpp + XLUA_OBJECTTRANSLATOR___C__DISPLAYCLASS228_1__GETDELEGATE_B__1_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}
