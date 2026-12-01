#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"

class LCNOKPIKJGM;
namespace Foundation::ViewObject { template <typename T> class IViewObjectComponent_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FOUNDATION_VIEWOBJECT_VIEWOBJECTCOMPONENTINJECTION_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15D028C0)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTCOMPONENTINJECTION_MARKATTACHED_OFFSET UNITYSDK_OFFSET(0x15D02800)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTCOMPONENTINJECTION_MERGE_OFFSET UNITYSDK_OFFSET(0x15D02570)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTCOMPONENTINJECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x15D02B20)

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int ViewObjectComponentInjection_TypeDefinitionIndex = 66955;

	class ViewObjectComponentInjection : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* _entries; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTCOMPONENTINJECTION__CTOR_OFFSET))(this);
		}

		::System::Void Merge(::LCNOKPIKJGM* context, ::System::UInt32 groupId, ::System::UInt32 memberId)
		{
			return ((::System::Void(*)(::PVOID, ::LCNOKPIKJGM*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTCOMPONENTINJECTION_MERGE_OFFSET))(this, context, groupId, memberId);
		}

		::System::Void MarkAttached(::Foundation::ViewObject::IViewObjectComponent_1<::Foundation::ViewObject::ViewObjectHandle>* component)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::IViewObjectComponent_1<::Foundation::ViewObject::ViewObjectHandle>*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTCOMPONENTINJECTION_MARKATTACHED_OFFSET))(this, component);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTCOMPONENTINJECTION_DISPOSE_OFFSET))(this);
		}
	};
}
