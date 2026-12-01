#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/NPJBJDGNDLA.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENENTRY_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7ECA60)
#define FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EC8F0)
#define FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENENTRY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7ECA70)
#define FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENENTRY___BASE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7ECB30)
#define FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENENTRY___BASE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7ECBA0)

namespace Foundation::ViewObject::Subsystem
{
	inline static constexpr unsigned int GroupLoadListenEntry_TypeDefinitionIndex = 43880;

	struct alignas(4) GroupLoadListenEntry
	{
		::Foundation::ViewObject::ViewObjectHandle Owner; // 0x10
		::System::Int32 GraphId; // 0x20
		::System::Int32 NodeID; // 0x24
		::System::UInt32 GroupId; // 0x28
		::NPJBJDGNDLA Event; // 0x2C

		/*
		::System::Boolean Equals(::Foundation::ViewObject::Subsystem::GroupLoadListenEntry other)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Subsystem::GroupLoadListenEntry))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENENTRY_EQUALS_OFFSET))(this, other);
		}
		*/

		::System::Boolean Equals_1(::System::Object* obj)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENENTRY_EQUALS_1_OFFSET))(this, obj);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENENTRY_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean __base_Equals(::System::Object* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENENTRY___BASE_EQUALS_OFFSET))(this, P0);
		}

		::System::Int32 __base_GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_SUBSYSTEM_GROUPLOADLISTENENTRY___BASE_GETHASHCODE_OFFSET))(this);
		}
	};
}
