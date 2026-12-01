#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnrealTypes/TObjectHandle_1.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnrealTypes { class Object; }

#define UNREALTYPES_OBJECTHASHTABLES_ADDTONAMEHASH_OFFSET UNITYSDK_OFFSET(0x1F74D120)
#define UNREALTYPES_OBJECTHASHTABLES_ADDTOOUTERHASH_OFFSET UNITYSDK_OFFSET(0x1F74D340)
#define UNREALTYPES_OBJECTHASHTABLES_ADDTOOUTERMAP_OFFSET UNITYSDK_OFFSET(0x1F74D560)
#define UNREALTYPES_OBJECTHASHTABLES_FINDOBJECTBYTYPEID_OFFSET UNITYSDK_OFFSET(0x1F74E1E0)
#define UNREALTYPES_OBJECTHASHTABLES_REMOVEFROMNAMEHASH_OFFSET UNITYSDK_OFFSET(0x1F74D780)
#define UNREALTYPES_OBJECTHASHTABLES_REMOVEFROMOUTERHASH_OFFSET UNITYSDK_OFFSET(0x1F74D890)
#define UNREALTYPES_OBJECTHASHTABLES_REMOVEFROMOUTERMAP_OFFSET UNITYSDK_OFFSET(0x1F74D9A0)
#define UNREALTYPES_OBJECTHASHTABLES__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F74E310)
#define UNREALTYPES_OBJECTHASHTABLES__CTOR_OFFSET UNITYSDK_OFFSET(0x1F74E020)

namespace UnrealTypes
{
	inline static constexpr unsigned int ObjectHashTables_TypeDefinitionIndex = 28688;

	class ObjectHashTables : public ::System::Object
	{
	public:
		static ::UnrealTypes::ObjectHashTables** StaticGet_Instance()
		{
			return (::UnrealTypes::ObjectHashTables**)Il2CppClass::FromTypeDefinitionIndex(ObjectHashTables_TypeDefinitionIndex)->GetStaticField(0x26350);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnrealTypes::TObjectHandle_1<::UnrealTypes::Object*>>** StaticGet_TypeId2ObjectHandle()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnrealTypes::TObjectHandle_1<::UnrealTypes::Object*>>**)Il2CppClass::FromTypeDefinitionIndex(ObjectHashTables_TypeDefinitionIndex)->GetStaticField(0x26358);
		}
		::System::Collections::Generic::Dictionary_2<::UnrealTypes::Object*, ::System::Collections::Generic::HashSet_1<::UnrealTypes::TObjectHandle_1<::UnrealTypes::Object*>>*>* ObjectOuterMap; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::HashSet_1<::UnrealTypes::TObjectHandle_1<::UnrealTypes::Object*>>*>* Hash; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::HashSet_1<::UnrealTypes::TObjectHandle_1<::UnrealTypes::Object*>>*>* HashOuter; // 0x20
		::System::Object* Lock; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNREALTYPES_OBJECTHASHTABLES__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNREALTYPES_OBJECTHASHTABLES__CCTOR_OFFSET))();
		}

		::System::Boolean AddToNameHash(::System::Int32 hash, ::UnrealTypes::TObjectHandle_1<::UnrealTypes::Object*> objectHandle)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnrealTypes::TObjectHandle_1<::UnrealTypes::Object*>))((::PBYTE)hIl2Cpp + UNREALTYPES_OBJECTHASHTABLES_ADDTONAMEHASH_OFFSET))(this, hash, objectHandle);
		}

		::System::Boolean RemoveFromNameHash(::System::Int32 hash, ::UnrealTypes::TObjectHandle_1<::UnrealTypes::Object*> objectHandle)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnrealTypes::TObjectHandle_1<::UnrealTypes::Object*>))((::PBYTE)hIl2Cpp + UNREALTYPES_OBJECTHASHTABLES_REMOVEFROMNAMEHASH_OFFSET))(this, hash, objectHandle);
		}

		::System::Boolean AddToOuterHash(::System::Int32 outerHash, ::UnrealTypes::TObjectHandle_1<::UnrealTypes::Object*> objectHandle)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnrealTypes::TObjectHandle_1<::UnrealTypes::Object*>))((::PBYTE)hIl2Cpp + UNREALTYPES_OBJECTHASHTABLES_ADDTOOUTERHASH_OFFSET))(this, outerHash, objectHandle);
		}

		::System::Boolean RemoveFromOuterHash(::System::Int32 outerHash, ::UnrealTypes::TObjectHandle_1<::UnrealTypes::Object*> objectHandle)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnrealTypes::TObjectHandle_1<::UnrealTypes::Object*>))((::PBYTE)hIl2Cpp + UNREALTYPES_OBJECTHASHTABLES_REMOVEFROMOUTERHASH_OFFSET))(this, outerHash, objectHandle);
		}

		::System::Boolean AddToOuterMap(::UnrealTypes::Object* outer, ::UnrealTypes::TObjectHandle_1<::UnrealTypes::Object*> objectHandle)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnrealTypes::Object*, ::UnrealTypes::TObjectHandle_1<::UnrealTypes::Object*>))((::PBYTE)hIl2Cpp + UNREALTYPES_OBJECTHASHTABLES_ADDTOOUTERMAP_OFFSET))(this, outer, objectHandle);
		}

		::System::Boolean RemoveFromOuterMap(::UnrealTypes::Object* outer, ::UnrealTypes::TObjectHandle_1<::UnrealTypes::Object*> objectHandle)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnrealTypes::Object*, ::UnrealTypes::TObjectHandle_1<::UnrealTypes::Object*>))((::PBYTE)hIl2Cpp + UNREALTYPES_OBJECTHASHTABLES_REMOVEFROMOUTERMAP_OFFSET))(this, outer, objectHandle);
		}

		static ::UnrealTypes::TObjectHandle_1<::UnrealTypes::Object*> FindObjectByTypeId(::System::UInt32 typeId)
		{
			return ((::UnrealTypes::TObjectHandle_1<::UnrealTypes::Object*>(*)(::System::UInt32))((::PBYTE)hIl2Cpp + UNREALTYPES_OBJECTHASHTABLES_FINDOBJECTBYTYPEID_OFFSET))(typeId);
		}
	};
}
