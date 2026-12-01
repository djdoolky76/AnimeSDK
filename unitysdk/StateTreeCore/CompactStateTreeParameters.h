#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/Allocator.h"
#include "unitysdk/UnrealTypes/FInstancedPropertyBag.h"

namespace UnrealTypes { class ScriptStruct; }
namespace UnrealTypes { class StructOpsTraitsBase; }

#define STATETREECORE_COMPACTSTATETREEPARAMETERS_COPYASSIGN_OFFSET UNITYSDK_OFFSET(0x9682F0)
#define STATETREECORE_COMPACTSTATETREEPARAMETERS_COPYCREATE_OFFSET UNITYSDK_OFFSET(0x9681E0)
#define STATETREECORE_COMPACTSTATETREEPARAMETERS_CREATE_OFFSET UNITYSDK_OFFSET(0x2176E8E0)
#define STATETREECORE_COMPACTSTATETREEPARAMETERS_DEFAULTCREATE_OFFSET UNITYSDK_OFFSET(0xA3BB30)
#define STATETREECORE_COMPACTSTATETREEPARAMETERS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x968320)
#define STATETREECORE_COMPACTSTATETREEPARAMETERS_GET_STATICSTRUCT_OFFSET UNITYSDK_OFFSET(0xA3BAD0)
#define STATETREECORE_COMPACTSTATETREEPARAMETERS_GET_STRUCTOPSTRAITS_OFFSET UNITYSDK_OFFSET(0xA3BBB0)
#define STATETREECORE_COMPACTSTATETREEPARAMETERS_MOVEASSIGN_OFFSET UNITYSDK_OFFSET(0x968300)
#define STATETREECORE_COMPACTSTATETREEPARAMETERS_MOVECREATE_OFFSET UNITYSDK_OFFSET(0x968210)
#define STATETREECORE_COMPACTSTATETREEPARAMETERS_RESET_OFFSET UNITYSDK_OFFSET(0x968310)
#define STATETREECORE_COMPACTSTATETREEPARAMETERS_UNREALTYPES_ISTRUCT_STATETREECORE_COMPACTSTATETREEPARAMETERS__COPYASSIGN_OFFSET UNITYSDK_OFFSET(0x9682F0)
#define STATETREECORE_COMPACTSTATETREEPARAMETERS__CCTOR_OFFSET UNITYSDK_OFFSET(0x2176EB90)

namespace StateTreeCore
{
	inline static constexpr unsigned int CompactStateTreeParameters_TypeDefinitionIndex = 32045;

	struct alignas(4) CompactStateTreeParameters
	{
		static ::UnrealTypes::StructOpsTraitsBase** StaticGet_StaticStructOpsTraits()
		{
			return (::UnrealTypes::StructOpsTraitsBase**)Il2CppClass::FromTypeDefinitionIndex(CompactStateTreeParameters_TypeDefinitionIndex)->GetStaticField(0x28AF0);
		}
		// static const ::System::UInt32 PersistentTypeHash = 0xFBB0FB; // 0x0
		::UnrealTypes::FInstancedPropertyBag Parameters; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + STATETREECORE_COMPACTSTATETREEPARAMETERS__CCTOR_OFFSET))();
		}

		::UnrealTypes::ScriptStruct* get_StaticStruct()
		{
			return ((::UnrealTypes::ScriptStruct*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_COMPACTSTATETREEPARAMETERS_GET_STATICSTRUCT_OFFSET))(this);
		}

		/*
		static ::StateTreeCore::CompactStateTreeParameters Create(::Unity::Collections::Allocator allocator)
		{
			return ((::StateTreeCore::CompactStateTreeParameters(*)(::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + STATETREECORE_COMPACTSTATETREEPARAMETERS_CREATE_OFFSET))(allocator);
		}
		*/

		/*
		::StateTreeCore::CompactStateTreeParameters DefaultCreate(::Unity::Collections::Allocator allocator)
		{
			return ((::StateTreeCore::CompactStateTreeParameters(*)(::PVOID, ::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + STATETREECORE_COMPACTSTATETREEPARAMETERS_DEFAULTCREATE_OFFSET))(this, allocator);
		}
		*/

		/*
		::StateTreeCore::CompactStateTreeParameters CopyCreate(::Unity::Collections::Allocator allocator)
		{
			return ((::StateTreeCore::CompactStateTreeParameters(*)(::PVOID, ::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + STATETREECORE_COMPACTSTATETREEPARAMETERS_COPYCREATE_OFFSET))(this, allocator);
		}
		*/

		/*
		::StateTreeCore::CompactStateTreeParameters MoveCreate(::Unity::Collections::Allocator allocator)
		{
			return ((::StateTreeCore::CompactStateTreeParameters(*)(::PVOID, ::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + STATETREECORE_COMPACTSTATETREEPARAMETERS_MOVECREATE_OFFSET))(this, allocator);
		}
		*/

		/*
		::System::Void CopyAssign(::StateTreeCore::CompactStateTreeParameters& other)
		{
			return ((::System::Void(*)(::PVOID, ::StateTreeCore::CompactStateTreeParameters&))((::PBYTE)hIl2Cpp + STATETREECORE_COMPACTSTATETREEPARAMETERS_COPYASSIGN_OFFSET))(this, other);
		}
		*/

		/*
		::System::Void MoveAssign(::StateTreeCore::CompactStateTreeParameters& temp)
		{
			return ((::System::Void(*)(::PVOID, ::StateTreeCore::CompactStateTreeParameters&))((::PBYTE)hIl2Cpp + STATETREECORE_COMPACTSTATETREEPARAMETERS_MOVEASSIGN_OFFSET))(this, temp);
		}
		*/

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_COMPACTSTATETREEPARAMETERS_RESET_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_COMPACTSTATETREEPARAMETERS_DISPOSE_OFFSET))(this);
		}

		::UnrealTypes::StructOpsTraitsBase* get_StructOpsTraits()
		{
			return ((::UnrealTypes::StructOpsTraitsBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_COMPACTSTATETREEPARAMETERS_GET_STRUCTOPSTRAITS_OFFSET))(this);
		}

		/*
		::System::Void UnrealTypes_IStruct_StateTreeCore_CompactStateTreeParameters__CopyAssign(::StateTreeCore::CompactStateTreeParameters& other)
		{
			return ((::System::Void(*)(::PVOID, ::StateTreeCore::CompactStateTreeParameters&))((::PBYTE)hIl2Cpp + STATETREECORE_COMPACTSTATETREEPARAMETERS_UNREALTYPES_ISTRUCT_STATETREECORE_COMPACTSTATETREEPARAMETERS__COPYASSIGN_OFFSET))(this, other);
		}
		*/
	};
}
