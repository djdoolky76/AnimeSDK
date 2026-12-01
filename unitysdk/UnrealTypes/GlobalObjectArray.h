#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnrealTypes { class FixedChunkObjectArray; }
namespace UnrealTypes { class Object; }
namespace UnrealTypes { class ObjectItem; }

#define UNREALTYPES_GLOBALOBJECTARRAY_ALLOCATEOBJECTINDEX_OFFSET UNITYSDK_OFFSET(0x1F74AE90)
#define UNREALTYPES_GLOBALOBJECTARRAY_ALLOCATESERIALNUMBER_OFFSET UNITYSDK_OFFSET(0x1F74B540)
#define UNREALTYPES_GLOBALOBJECTARRAY_CREATESTRIPELOCKS_OFFSET UNITYSDK_OFFSET(0x1F74B0B0)
#define UNREALTYPES_GLOBALOBJECTARRAY_DECREASENATIVEREFCOUNT_OFFSET UNITYSDK_OFFSET(0x1F74B430)
#define UNREALTYPES_GLOBALOBJECTARRAY_ENABLEWEAKREFERENCE_1_OFFSET UNITYSDK_OFFSET(0x1F74B290)
#define UNREALTYPES_GLOBALOBJECTARRAY_ENABLEWEAKREFERENCE_OFFSET UNITYSDK_OFFSET(0x1F74B1E0)
#define UNREALTYPES_GLOBALOBJECTARRAY_FREEOBJECTINDEX_OFFSET UNITYSDK_OFFSET(0x1F74AFD0)
#define UNREALTYPES_GLOBALOBJECTARRAY_GETOBJECTSTRIPELOCK_OFFSET UNITYSDK_OFFSET(0x1F74B1A0)
#define UNREALTYPES_GLOBALOBJECTARRAY_INCREASENATIVEREFCOUNT_OFFSET UNITYSDK_OFFSET(0x1F74B300)
#define UNREALTYPES_GLOBALOBJECTARRAY_INDEXTOOBJECT_OFFSET UNITYSDK_OFFSET(0x1F749930)
#define UNREALTYPES_GLOBALOBJECTARRAY_ISVALID_OFFSET UNITYSDK_OFFSET(0x1F74B630)
#define UNREALTYPES_GLOBALOBJECTARRAY_ISWEAKREFERENCEENABLED_1_OFFSET UNITYSDK_OFFSET(0x1F74B2D0)
#define UNREALTYPES_GLOBALOBJECTARRAY_ISWEAKREFERENCEENABLED_OFFSET UNITYSDK_OFFSET(0x1F74B2B0)
#define UNREALTYPES_GLOBALOBJECTARRAY__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F74B790)
#define UNREALTYPES_GLOBALOBJECTARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x1F74B670)

namespace UnrealTypes
{
	inline static constexpr unsigned int GlobalObjectArray_TypeDefinitionIndex = 28659;

	class GlobalObjectArray : public ::System::Object
	{
	public:
		static ::UnrealTypes::GlobalObjectArray** StaticGet_Instance()
		{
			return (::UnrealTypes::GlobalObjectArray**)Il2CppClass::FromTypeDefinitionIndex(GlobalObjectArray_TypeDefinitionIndex)->GetStaticField(0x26480);
		}
		static ::System::Boolean* StaticGet_DisableWeakReference()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GlobalObjectArray_TypeDefinitionIndex)->GetStaticField(0x8240);
		}
		::System::Object* _objectsLock; // 0x10
		::UnrealTypes::FixedChunkObjectArray* _objects; // 0x18
		::System::Collections::Generic::Stack_1<::System::Int32>* _freeIndices; // 0x20
		::Il2CppArray<::System::Object*>* _objectStripeLocks; // 0x28
		::System::Int32 _primarySerialNumber; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNREALTYPES_GLOBALOBJECTARRAY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNREALTYPES_GLOBALOBJECTARRAY__CCTOR_OFFSET))();
		}

		::System::Int32 AllocateObjectIndex(::System::Object* obj, ::System::Int32 serialNumber)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + UNREALTYPES_GLOBALOBJECTARRAY_ALLOCATEOBJECTINDEX_OFFSET))(this, obj, serialNumber);
		}

		::System::Void FreeObjectIndex(::System::Object* obj, ::System::Int32 objectIndex)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + UNREALTYPES_GLOBALOBJECTARRAY_FREEOBJECTINDEX_OFFSET))(this, obj, objectIndex);
		}

		static ::Il2CppArray<::System::Object*>* CreateStripeLocks()
		{
			return ((::Il2CppArray<::System::Object*>*(*)())((::PBYTE)hIl2Cpp + UNREALTYPES_GLOBALOBJECTARRAY_CREATESTRIPELOCKS_OFFSET))();
		}

		::System::Object* GetObjectStripeLock(::System::Int32 objectIndex)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNREALTYPES_GLOBALOBJECTARRAY_GETOBJECTSTRIPELOCK_OFFSET))(this, objectIndex);
		}

		::System::Void EnableWeakReference(::System::Object* obj, ::System::Int32 objectIndex)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + UNREALTYPES_GLOBALOBJECTARRAY_ENABLEWEAKREFERENCE_OFFSET))(this, obj, objectIndex);
		}

		::System::Void EnableWeakReference_1(::UnrealTypes::Object* obj)
		{
			return ((::System::Void(*)(::PVOID, ::UnrealTypes::Object*))((::PBYTE)hIl2Cpp + UNREALTYPES_GLOBALOBJECTARRAY_ENABLEWEAKREFERENCE_1_OFFSET))(this, obj);
		}

		::System::Boolean IsWeakReferenceEnabled(::System::Object* obj, ::System::Int32 objectIndex)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + UNREALTYPES_GLOBALOBJECTARRAY_ISWEAKREFERENCEENABLED_OFFSET))(this, obj, objectIndex);
		}

		::System::Boolean IsWeakReferenceEnabled_1(::UnrealTypes::Object* obj)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnrealTypes::Object*))((::PBYTE)hIl2Cpp + UNREALTYPES_GLOBALOBJECTARRAY_ISWEAKREFERENCEENABLED_1_OFFSET))(this, obj);
		}

		::System::Void IncreaseNativeRefCount(::System::Object* obj, ::System::Int32 objectIndex)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + UNREALTYPES_GLOBALOBJECTARRAY_INCREASENATIVEREFCOUNT_OFFSET))(this, obj, objectIndex);
		}

		::System::Void DecreaseNativeRefCount(::System::Object* obj, ::System::Int32 objectIndex)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + UNREALTYPES_GLOBALOBJECTARRAY_DECREASENATIVEREFCOUNT_OFFSET))(this, obj, objectIndex);
		}

		::UnrealTypes::ObjectItem* IndexToObject(::System::Int32 index)
		{
			return ((::UnrealTypes::ObjectItem*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNREALTYPES_GLOBALOBJECTARRAY_INDEXTOOBJECT_OFFSET))(this, index);
		}

		::System::Int32 AllocateSerialNumber(::System::Int32 index)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNREALTYPES_GLOBALOBJECTARRAY_ALLOCATESERIALNUMBER_OFFSET))(this, index);
		}

		::System::Boolean IsValid(::UnrealTypes::ObjectItem* objectItem)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnrealTypes::ObjectItem*))((::PBYTE)hIl2Cpp + UNREALTYPES_GLOBALOBJECTARRAY_ISVALID_OFFSET))(this, objectItem);
		}
	};
}
