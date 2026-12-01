#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnrealTypes/TObjectHandle_1.h"
#include "unitysdk/UnrealTypes/FObjectInitializer.h"

namespace System { class String; }
namespace UnrealTypes { class Class; }

#define UNREALTYPES_OBJECT_ADDOBJECT_OFFSET UNITYSDK_OFFSET(0x1F74C690)
#define UNREALTYPES_OBJECT_DISPOSEGENIMPL_OFFSET UNITYSDK_OFFSET(0x1F74AA10)
#define UNREALTYPES_OBJECT_DISPOSEOBJECT_OFFSET UNITYSDK_OFFSET(0x1F74CB00)
#define UNREALTYPES_OBJECT_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x1F74CA60)
#define UNREALTYPES_OBJECT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1F74CA90)
#define UNREALTYPES_OBJECT_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1F74C9E0)
#define UNREALTYPES_OBJECT_GET_CLASS_OFFSET UNITYSDK_OFFSET(0x1F74C5D0)
#define UNREALTYPES_OBJECT_GET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x1F74C600)
#define UNREALTYPES_OBJECT_GET_FNAME_OFFSET UNITYSDK_OFFSET(0x1F74C5F0)
#define UNREALTYPES_OBJECT_GET_OUTER_OFFSET UNITYSDK_OFFSET(0x1F74C5E0)
#define UNREALTYPES_OBJECT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1F74A890)
#define UNREALTYPES_OBJECT__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1F74A730)
#define UNREALTYPES_OBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x1F74C610)

namespace UnrealTypes
{
	inline static constexpr unsigned int Object_TypeDefinitionIndex = 28655;

	class Object : public ::System::Object
	{
	public:
		::UnrealTypes::Object* OuterPrivate; // 0x10
		::UnrealTypes::Class* ClassPrivate; // 0x18
		::System::String* Name; // 0x20
		::Foundation::Unreal::FName NamePrivate; // 0x28
		::UnrealTypes::TObjectHandle_1<::UnrealTypes::Object*> ObjectHandle; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNREALTYPES_OBJECT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::UnrealTypes::FObjectInitializer& initializer)
		{
			return ((::System::Void(*)(::PVOID, ::UnrealTypes::FObjectInitializer&))((::PBYTE)hIl2Cpp + UNREALTYPES_OBJECT__CTOR_1_OFFSET))(this, initializer);
		}

		::System::Void _ctor_2(::UnrealTypes::Object* outer, ::System::String* name)
		{
			return ((::System::Void(*)(::PVOID, ::UnrealTypes::Object*, ::System::String*))((::PBYTE)hIl2Cpp + UNREALTYPES_OBJECT__CTOR_2_OFFSET))(this, outer, name);
		}

		::UnrealTypes::Class* get_Class()
		{
			return ((::UnrealTypes::Class*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNREALTYPES_OBJECT_GET_CLASS_OFFSET))(this);
		}

		::UnrealTypes::Object* get_Outer()
		{
			return ((::UnrealTypes::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNREALTYPES_OBJECT_GET_OUTER_OFFSET))(this);
		}

		::Foundation::Unreal::FName get_FName()
		{
			return ((::Foundation::Unreal::FName(*)(::PVOID))((::PBYTE)hIl2Cpp + UNREALTYPES_OBJECT_GET_FNAME_OFFSET))(this);
		}

		::System::Boolean get_Disposed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNREALTYPES_OBJECT_GET_DISPOSED_OFFSET))(this);
		}

		::System::Void AddObject()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNREALTYPES_OBJECT_ADDOBJECT_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNREALTYPES_OBJECT_FINALIZE_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNREALTYPES_OBJECT_DISPOSE_OFFSET))(this);
		}

		::System::Void Dispose_1(::System::Boolean disposing)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNREALTYPES_OBJECT_DISPOSE_1_OFFSET))(this, disposing);
		}

		::System::Void DisposeGenImpl(::System::Boolean disposing)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNREALTYPES_OBJECT_DISPOSEGENIMPL_OFFSET))(this, disposing);
		}

		::System::Void DisposeObject()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNREALTYPES_OBJECT_DISPOSEOBJECT_OFFSET))(this);
		}
	};
}
