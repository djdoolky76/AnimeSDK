#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Delegate; }
namespace System { class Type; }
namespace System::Reflection { class MethodInfo; }
namespace XLua { class DelegateBridgeBase; }

#define XLUA_OBJECTTRANSLATOR___C__DISPLAYCLASS227_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9CF0910)
#define XLUA_OBJECTTRANSLATOR___C__DISPLAYCLASS227_0__GETCREATORUSINGGENERIC_B__7_OFFSET UNITYSDK_OFFSET(0x9CFE430)

namespace XLua
{
	inline static constexpr unsigned int ObjectTranslator___c__DisplayClass227_0_TypeDefinitionIndex = 22775;

	class ObjectTranslator___c__DisplayClass227_0 : public ::System::Object
	{
	public:
		::System::Type* delegateType; // 0x10
		::System::Reflection::MethodInfo* genericMethodInfo; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_OBJECTTRANSLATOR___C__DISPLAYCLASS227_0__CTOR_OFFSET))(this);
		}

		::System::Delegate* _getCreatorUsingGeneric_b__7(::XLua::DelegateBridgeBase* F16C4ECA8B1113D9)
		{
			return ((::System::Delegate*(*)(::PVOID, ::XLua::DelegateBridgeBase*))((::PBYTE)hIl2Cpp + XLUA_OBJECTTRANSLATOR___C__DISPLAYCLASS227_0__GETCREATORUSINGGENERIC_B__7_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}
