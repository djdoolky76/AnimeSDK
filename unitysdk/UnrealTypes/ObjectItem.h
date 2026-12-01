#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class WeakReference; }

#define UNREALTYPES_OBJECTITEM_GET_OBJECT_OFFSET UNITYSDK_OFFSET(0x1F7499C0)
#define UNREALTYPES_OBJECTITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1F74ADD0)

namespace UnrealTypes
{
	inline static constexpr unsigned int ObjectItem_TypeDefinitionIndex = 28657;

	class ObjectItem : public ::System::Object
	{
	public:
		::System::Object* StrongRef; // 0x10
		::System::WeakReference* WeakRef; // 0x18
		::System::Int32 NativeRefCount; // 0x20
		::System::Int32 SerialNumber; // 0x24
		::System::Boolean UseWeakReference; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNREALTYPES_OBJECTITEM__CTOR_OFFSET))(this);
		}

		::System::Object* get_Object()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNREALTYPES_OBJECTITEM_GET_OBJECT_OFFSET))(this);
		}
	};
}
