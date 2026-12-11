#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Delegate; }
namespace System::Reflection { class MethodInfo; }
namespace XLua { class DelegateBridgeBase; }

#define XLUA_OBJECTTRANSLATOR___C__DISPLAYCLASS227_1__CTOR_OFFSET UNITYSDK_OFFSET(0x9CF0920)
#define XLUA_OBJECTTRANSLATOR___C__DISPLAYCLASS227_1__GETCREATORUSINGGENERIC_B__8_OFFSET UNITYSDK_OFFSET(0x9CFE460)

namespace XLua
{
	inline static constexpr unsigned int ObjectTranslator___c__DisplayClass227_1_TypeDefinitionIndex = 22776;

	class ObjectTranslator___c__DisplayClass227_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::System::Reflection::MethodInfo* methodInfo; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_OBJECTTRANSLATOR___C__DISPLAYCLASS227_1__CTOR_OFFSET))(this);
		}

		::System::Delegate* _getCreatorUsingGeneric_b__8(::XLua::DelegateBridgeBase* F16C4ECA8B1113D9)
		{
			return ((::System::Delegate*(*)(::PVOID, ::XLua::DelegateBridgeBase*))((::PBYTE)hIl2Cpp + XLUA_OBJECTTRANSLATOR___C__DISPLAYCLASS227_1__GETCREATORUSINGGENERIC_B__8_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}
