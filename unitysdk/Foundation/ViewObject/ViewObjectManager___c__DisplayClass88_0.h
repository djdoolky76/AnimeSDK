#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace Foundation::ViewObject { class ViewObjectManager; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS88_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14072860)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS88_0__FLUSHGROUPSTATEREQUESTSBATCH_B__0_OFFSET UNITYSDK_OFFSET(0x14072870)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS88_0__FLUSHGROUPSTATEREQUESTSBATCH_B__1_OFFSET UNITYSDK_OFFSET(0x140728E0)

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int ViewObjectManager___c__DisplayClass88_0_TypeDefinitionIndex = 55167;

	class ViewObjectManager___c__DisplayClass88_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* batch; // 0x10
		::Foundation::ViewObject::ViewObjectManager* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS88_0__CTOR_OFFSET))(this);
		}

		::System::Void _FlushGroupStateRequestsBatch_b__0(::CAJPOMFEFDH* message)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS88_0__FLUSHGROUPSTATEREQUESTSBATCH_B__0_OFFSET))(this, message);
		}

		::System::Void _FlushGroupStateRequestsBatch_b__1(::CAJPOMFEFDH* error)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS88_0__FLUSHGROUPSTATEREQUESTSBATCH_B__1_OFFSET))(this, error);
		}
	};
}
