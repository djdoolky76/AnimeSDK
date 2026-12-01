#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/Container/SparseElementHandle_1.h"
#include "unitysdk/System/ValueType.h"

namespace Foundation::ViewObject { class ViewObject; }
namespace System { class Object; }
namespace System { class String; }

#define FOUNDATION_VIEWOBJECT_VIEWOBJECTHANDLE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x8606F0)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTHANDLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x860640)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTHANDLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x860700)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTHANDLE_GET_EMPTYHANDLE_OFFSET UNITYSDK_OFFSET(0x18ECB2B0)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTHANDLE_GET_ID_OFFSET UNITYSDK_OFFSET(0x8605F0)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTHANDLE_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTHANDLE_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x860600)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTHANDLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x18ECB740)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTHANDLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x18ECB830)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTHANDLE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8605E0)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x395BE0)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTHANDLE___BASE_EQUALS_OFFSET UNITYSDK_OFFSET(0x8607D0)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTHANDLE___BASE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x860770)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTHANDLE___BASE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x860840)

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int ViewObjectHandle_TypeDefinitionIndex = 72818;

	struct alignas(8) ViewObjectHandle
	{
		::Foundation::ViewObject::Container::SparseElementHandle_1<::Foundation::ViewObject::ViewObject*> Handle; // 0x10

		::System::Void _ctor(::Foundation::ViewObject::Container::SparseElementHandle_1<::Foundation::ViewObject::ViewObject*> handle)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::Container::SparseElementHandle_1<::Foundation::ViewObject::ViewObject*>))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTHANDLE__CTOR_OFFSET))(this, handle);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTHANDLE_TOSTRING_OFFSET))(this);
		}

		/*
		static ::Foundation::ViewObject::ViewObjectHandle get_EmptyHandle()
		{
			return ((::Foundation::ViewObject::ViewObjectHandle(*)())((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTHANDLE_GET_EMPTYHANDLE_OFFSET))();
		}
		*/

		::System::Int32 get_ID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTHANDLE_GET_ID_OFFSET))(this);
		}

		::System::Int32 get_Index()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTHANDLE_GET_INDEX_OFFSET))(this);
		}

		::System::Boolean get_IsEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTHANDLE_GET_ISEMPTY_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::Foundation::ViewObject::ViewObjectHandle other)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTHANDLE_EQUALS_OFFSET))(this, other);
		}
		*/

		::System::Boolean Equals_1(::System::Object* obj)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTHANDLE_EQUALS_1_OFFSET))(this, obj);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTHANDLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::Foundation::ViewObject::ViewObjectHandle left, ::Foundation::ViewObject::ViewObjectHandle right)
		{
			return ((::System::Boolean(*)(::Foundation::ViewObject::ViewObjectHandle, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTHANDLE_OP_EQUALITY_OFFSET))(left, right);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::Foundation::ViewObject::ViewObjectHandle left, ::Foundation::ViewObject::ViewObjectHandle right)
		{
			return ((::System::Boolean(*)(::Foundation::ViewObject::ViewObjectHandle, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTHANDLE_OP_INEQUALITY_OFFSET))(left, right);
		}
		*/

		::System::Int32 __base_GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTHANDLE___BASE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean __base_Equals(::System::Object* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTHANDLE___BASE_EQUALS_OFFSET))(this, P0);
		}

		::System::String* __base_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTHANDLE___BASE_TOSTRING_OFFSET))(this);
		}
	};
}
