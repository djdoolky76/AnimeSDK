#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HIBGLJIDNBK;
namespace System { class String; }

#define FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS169_0__ACTIVEDYNAMICROLLBACKPOINT_B__0_OFFSET UNITYSDK_OFFSET(0x134C6660)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS169_0__CTOR_OFFSET UNITYSDK_OFFSET(0x134C6650)

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int ViewObjectManager___c__DisplayClass169_0_TypeDefinitionIndex = 55181;

	class ViewObjectManager___c__DisplayClass169_0 : public ::System::Object
	{
	public:
		::System::String* key; // 0x10
		::MBEPEBFDHGC_HIBGLJIDNBK* rpcCallback; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS169_0__CTOR_OFFSET))(this);
		}

		::System::Void _ActiveDynamicRollbackPoint_b__0(::CAJPOMFEFDH* msg)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS169_0__ACTIVEDYNAMICROLLBACKPOINT_B__0_OFFSET))(this, msg);
		}
	};
}
