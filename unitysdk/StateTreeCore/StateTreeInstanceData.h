#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/StateTreeCore/StateTreeInstanceStorage.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/Allocator.h"
#include "unitysdk/UnrealTypes/RawPtr_1.h"

namespace System { class Object; }
namespace UnrealTypes { class ScriptStruct; }
namespace UnrealTypes { class StructOpsTraitsBase; }

#define STATETREECORE_STATETREEINSTANCEDATA_ALLOCATESTORAGE_OFFSET UNITYSDK_OFFSET(0x21252910)
#define STATETREECORE_STATETREEINSTANCEDATA_COPYASSIGN_OFFSET UNITYSDK_OFFSET(0xA1A300)
#define STATETREECORE_STATETREEINSTANCEDATA_COPYCREATE_OFFSET UNITYSDK_OFFSET(0xA1A1F0)
#define STATETREECORE_STATETREEINSTANCEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0x21252FC0)
#define STATETREECORE_STATETREEINSTANCEDATA_DEFAULTCREATE_OFFSET UNITYSDK_OFFSET(0xA1A120)
#define STATETREECORE_STATETREEINSTANCEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xA1A3A0)
#define STATETREECORE_STATETREEINSTANCEDATA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xA1A470)
#define STATETREECORE_STATETREEINSTANCEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0xA1A410)
#define STATETREECORE_STATETREEINSTANCEDATA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3909D0)
#define STATETREECORE_STATETREEINSTANCEDATA_GET_STATICSTRUCT_OFFSET UNITYSDK_OFFSET(0xA1A480)
#define STATETREECORE_STATETREEINSTANCEDATA_GET_STRUCTOPSTRAITS_OFFSET UNITYSDK_OFFSET(0xA1A4E0)
#define STATETREECORE_STATETREEINSTANCEDATA_MOVEASSIGN_OFFSET UNITYSDK_OFFSET(0xA1A380)
#define STATETREECORE_STATETREEINSTANCEDATA_MOVECREATE_OFFSET UNITYSDK_OFFSET(0xA1A2E0)
#define STATETREECORE_STATETREEINSTANCEDATA_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x21252F50)
#define STATETREECORE_STATETREEINSTANCEDATA_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x21252D40)
#define STATETREECORE_STATETREEINSTANCEDATA_RELEASESTORAGE_OFFSET UNITYSDK_OFFSET(0x21252930)
#define STATETREECORE_STATETREEINSTANCEDATA_RESET_OFFSET UNITYSDK_OFFSET(0xA1A390)
#define STATETREECORE_STATETREEINSTANCEDATA_UNREALTYPES_ISTRUCT_STATETREECORE_STATETREEINSTANCEDATA__COPYASSIGN_OFFSET UNITYSDK_OFFSET(0xA1A300)
#define STATETREECORE_STATETREEINSTANCEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x21253090)

namespace StateTreeCore
{
	inline static constexpr unsigned int StateTreeInstanceData_TypeDefinitionIndex = 31911;

	struct alignas(8) StateTreeInstanceData
	{
		static ::UnrealTypes::StructOpsTraitsBase** StaticGet_StaticStructOpsTraits()
		{
			return (::UnrealTypes::StructOpsTraitsBase**)Il2CppClass::FromTypeDefinitionIndex(StateTreeInstanceData_TypeDefinitionIndex)->GetStaticField(0x293D0);
		}
		// static const ::System::UInt32 PersistentTypeHash = 0xF4DB9971; // 0x0
		::Unity::Collections::Allocator _allocator; // 0x10
		::System::Byte _padding0[0x4];
		::UnrealTypes::RawPtr_1<::StateTreeCore::StateTreeInstanceStorage> InstanceStorage; // 0x18

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCEDATA__CCTOR_OFFSET))();
		}

		static ::UnrealTypes::RawPtr_1<::StateTreeCore::StateTreeInstanceStorage> AllocateStorage(::Unity::Collections::Allocator allocator)
		{
			return ((::UnrealTypes::RawPtr_1<::StateTreeCore::StateTreeInstanceStorage>(*)(::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCEDATA_ALLOCATESTORAGE_OFFSET))(allocator);
		}

		static ::System::Void ReleaseStorage(::UnrealTypes::RawPtr_1<::StateTreeCore::StateTreeInstanceStorage> pointer, ::Unity::Collections::Allocator allocator)
		{
			return ((::System::Void(*)(::UnrealTypes::RawPtr_1<::StateTreeCore::StateTreeInstanceStorage>, ::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCEDATA_RELEASESTORAGE_OFFSET))(pointer, allocator);
		}

		/*
		::StateTreeCore::StateTreeInstanceData DefaultCreate(::Unity::Collections::Allocator allocator)
		{
			return ((::StateTreeCore::StateTreeInstanceData(*)(::PVOID, ::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCEDATA_DEFAULTCREATE_OFFSET))(this, allocator);
		}
		*/

		/*
		::StateTreeCore::StateTreeInstanceData CopyCreate(::Unity::Collections::Allocator allocator)
		{
			return ((::StateTreeCore::StateTreeInstanceData(*)(::PVOID, ::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCEDATA_COPYCREATE_OFFSET))(this, allocator);
		}
		*/

		/*
		::StateTreeCore::StateTreeInstanceData MoveCreate(::Unity::Collections::Allocator allocator)
		{
			return ((::StateTreeCore::StateTreeInstanceData(*)(::PVOID, ::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCEDATA_MOVECREATE_OFFSET))(this, allocator);
		}
		*/

		/*
		::System::Void CopyAssign(::StateTreeCore::StateTreeInstanceData& other)
		{
			return ((::System::Void(*)(::PVOID, ::StateTreeCore::StateTreeInstanceData&))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCEDATA_COPYASSIGN_OFFSET))(this, other);
		}
		*/

		/*
		::System::Void MoveAssign(::StateTreeCore::StateTreeInstanceData& temp)
		{
			return ((::System::Void(*)(::PVOID, ::StateTreeCore::StateTreeInstanceData&))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCEDATA_MOVEASSIGN_OFFSET))(this, temp);
		}
		*/

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCEDATA_RESET_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCEDATA_DISPOSE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* obj)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCEDATA_EQUALS_OFFSET))(this, obj);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCEDATA_GETHASHCODE_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::StateTreeCore::StateTreeInstanceData other)
		{
			return ((::System::Boolean(*)(::PVOID, ::StateTreeCore::StateTreeInstanceData))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCEDATA_EQUALS_1_OFFSET))(this, other);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::StateTreeCore::StateTreeInstanceData& lhs, ::StateTreeCore::StateTreeInstanceData& rhs)
		{
			return ((::System::Boolean(*)(::StateTreeCore::StateTreeInstanceData&, ::StateTreeCore::StateTreeInstanceData&))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCEDATA_OP_EQUALITY_OFFSET))(lhs, rhs);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::StateTreeCore::StateTreeInstanceData& lhs, ::StateTreeCore::StateTreeInstanceData& rhs)
		{
			return ((::System::Boolean(*)(::StateTreeCore::StateTreeInstanceData&, ::StateTreeCore::StateTreeInstanceData&))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCEDATA_OP_INEQUALITY_OFFSET))(lhs, rhs);
		}
		*/

		::UnrealTypes::ScriptStruct* get_StaticStruct()
		{
			return ((::UnrealTypes::ScriptStruct*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCEDATA_GET_STATICSTRUCT_OFFSET))(this);
		}

		/*
		static ::StateTreeCore::StateTreeInstanceData Create(::Unity::Collections::Allocator allocator)
		{
			return ((::StateTreeCore::StateTreeInstanceData(*)(::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCEDATA_CREATE_OFFSET))(allocator);
		}
		*/

		::UnrealTypes::StructOpsTraitsBase* get_StructOpsTraits()
		{
			return ((::UnrealTypes::StructOpsTraitsBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCEDATA_GET_STRUCTOPSTRAITS_OFFSET))(this);
		}

		/*
		::System::Void UnrealTypes_IStruct_StateTreeCore_StateTreeInstanceData__CopyAssign(::StateTreeCore::StateTreeInstanceData& other)
		{
			return ((::System::Void(*)(::PVOID, ::StateTreeCore::StateTreeInstanceData&))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCEDATA_UNREALTYPES_ISTRUCT_STATETREECORE_STATETREEINSTANCEDATA__COPYASSIGN_OFFSET))(this, other);
		}
		*/
	};
}
