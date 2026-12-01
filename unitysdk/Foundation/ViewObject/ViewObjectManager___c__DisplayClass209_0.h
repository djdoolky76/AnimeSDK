#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HDDFEHJDLOC;
class MBEPEBFDHGC_HIBGLJIDNBK;
namespace Foundation::ViewObject { class ViewObjectManager; }

#define FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS209_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13BEB000)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS209_0__REMOVEEXTRASUITE_B__0_OFFSET UNITYSDK_OFFSET(0x13BEB010)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS209_0__REMOVEEXTRASUITE_B__1_OFFSET UNITYSDK_OFFSET(0x13BEB060)

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int ViewObjectManager___c__DisplayClass209_0_TypeDefinitionIndex = 55188;

	class ViewObjectManager___c__DisplayClass209_0 : public ::System::Object
	{
	public:
		::MBEPEBFDHGC_HDDFEHJDLOC* errorCallback; // 0x10
		::Foundation::ViewObject::ViewObjectManager* __4__this; // 0x18
		::MBEPEBFDHGC_HIBGLJIDNBK* rpcCallback; // 0x20
		::System::UInt32 suiteIndex; // 0x28
		::System::UInt32 groupID; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS209_0__CTOR_OFFSET))(this);
		}

		::System::Void _RemoveExtraSuite_b__0(::CAJPOMFEFDH* message)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS209_0__REMOVEEXTRASUITE_B__0_OFFSET))(this, message);
		}

		::System::Void _RemoveExtraSuite_b__1(::CAJPOMFEFDH* message)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS209_0__REMOVEEXTRASUITE_B__1_OFFSET))(this, message);
		}
	};
}
