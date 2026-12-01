#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace Foundation::ViewObject { class ViewObjectManager; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS110_0__CTOR_OFFSET UNITYSDK_OFFSET(0x198898C0)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS110_0__SETSTATEVALUEIMMEDIATELY_B__0_OFFSET UNITYSDK_OFFSET(0x198898D0)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS110_0__SETSTATEVALUEIMMEDIATELY_B__1_OFFSET UNITYSDK_OFFSET(0x198899C0)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS110_0__SETSTATEVALUEIMMEDIATELY_B__2_OFFSET UNITYSDK_OFFSET(0x19889A10)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS110_0__SETSTATEVALUEIMMEDIATELY_B__3_OFFSET UNITYSDK_OFFSET(0x19889B00)

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int ViewObjectManager___c__DisplayClass110_0_TypeDefinitionIndex = 55172;

	class ViewObjectManager___c__DisplayClass110_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* callback; // 0x10
		::System::String* stateName; // 0x18
		::Foundation::ViewObject::ViewObjectManager* __4__this; // 0x20
		::System::Int32 value; // 0x28
		::Foundation::ViewObject::GroupMemberIdentifier identifier; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS110_0__CTOR_OFFSET))(this);
		}

		::System::Void _SetStateValueImmediately_b__0(::CAJPOMFEFDH* success)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS110_0__SETSTATEVALUEIMMEDIATELY_B__0_OFFSET))(this, success);
		}

		::System::Void _SetStateValueImmediately_b__1(::CAJPOMFEFDH* error)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS110_0__SETSTATEVALUEIMMEDIATELY_B__1_OFFSET))(this, error);
		}

		::System::Void _SetStateValueImmediately_b__2(::CAJPOMFEFDH* success)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS110_0__SETSTATEVALUEIMMEDIATELY_B__2_OFFSET))(this, success);
		}

		::System::Void _SetStateValueImmediately_b__3(::CAJPOMFEFDH* error)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS110_0__SETSTATEVALUEIMMEDIATELY_B__3_OFFSET))(this, error);
		}
	};
}
