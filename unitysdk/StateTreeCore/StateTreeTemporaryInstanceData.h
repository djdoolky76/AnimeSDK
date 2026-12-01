#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/StateTreeCore/StateTreeDataHandle.h"
#include "unitysdk/StateTreeCore/StateTreeStateHandle.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/Allocator.h"
#include "unitysdk/UnrealTypes/FInstancedStruct.h"
#include "unitysdk/UnrealTypes/TObjectHandle_1.h"

namespace StateTreeCore { class StateTree; }
namespace UnrealTypes { class ScriptStruct; }
namespace UnrealTypes { class StructOpsTraitsBase; }

#define STATETREECORE_STATETREETEMPORARYINSTANCEDATA_COPYASSIGN_OFFSET UNITYSDK_OFFSET(0xA35660)
#define STATETREECORE_STATETREETEMPORARYINSTANCEDATA_COPYCREATE_OFFSET UNITYSDK_OFFSET(0xA354B0)
#define STATETREECORE_STATETREETEMPORARYINSTANCEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0x216BDFC0)
#define STATETREECORE_STATETREETEMPORARYINSTANCEDATA_DEFAULTCREATE_OFFSET UNITYSDK_OFFSET(0xA35490)
#define STATETREECORE_STATETREETEMPORARYINSTANCEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xA356F0)
#define STATETREECORE_STATETREETEMPORARYINSTANCEDATA_GET_STATICSTRUCT_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define STATETREECORE_STATETREETEMPORARYINSTANCEDATA_GET_STRUCTOPSTRAITS_OFFSET UNITYSDK_OFFSET(0xA35710)
#define STATETREECORE_STATETREETEMPORARYINSTANCEDATA_MOVEASSIGN_OFFSET UNITYSDK_OFFSET(0xA356A0)
#define STATETREECORE_STATETREETEMPORARYINSTANCEDATA_MOVECREATE_OFFSET UNITYSDK_OFFSET(0xA35530)
#define STATETREECORE_STATETREETEMPORARYINSTANCEDATA_RESET_OFFSET UNITYSDK_OFFSET(0xA356E0)
#define STATETREECORE_STATETREETEMPORARYINSTANCEDATA_UNREALTYPES_ISTRUCT_STATETREECORE_STATETREETEMPORARYINSTANCEDATA__COPYASSIGN_OFFSET UNITYSDK_OFFSET(0xA35660)
#define STATETREECORE_STATETREETEMPORARYINSTANCEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x216BE4F0)

namespace StateTreeCore
{
	inline static constexpr unsigned int StateTreeTemporaryInstanceData_TypeDefinitionIndex = 31906;

	struct alignas(8) StateTreeTemporaryInstanceData
	{
		static ::UnrealTypes::StructOpsTraitsBase** StaticGet_StaticStructOpsTraits()
		{
			return (::UnrealTypes::StructOpsTraitsBase**)Il2CppClass::FromTypeDefinitionIndex(StateTreeTemporaryInstanceData_TypeDefinitionIndex)->GetStaticField(0x28FF0);
		}
		::UnrealTypes::TObjectHandle_1<::StateTreeCore::StateTree*> StateTree; // 0x10
		::StateTreeCore::StateTreeStateHandle RootState; // 0x14
		::StateTreeCore::StateTreeDataHandle DataHandle; // 0x16
		::System::UInt16 OwnerNodeIndex; // 0x1C
		::System::Byte _padding0[0x2];
		::UnrealTypes::FInstancedStruct Instance; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + STATETREECORE_STATETREETEMPORARYINSTANCEDATA__CCTOR_OFFSET))();
		}

		::UnrealTypes::ScriptStruct* get_StaticStruct()
		{
			return ((::UnrealTypes::ScriptStruct*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREETEMPORARYINSTANCEDATA_GET_STATICSTRUCT_OFFSET))(this);
		}

		/*
		static ::StateTreeCore::StateTreeTemporaryInstanceData Create(::Unity::Collections::Allocator allocator)
		{
			return ((::StateTreeCore::StateTreeTemporaryInstanceData(*)(::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREETEMPORARYINSTANCEDATA_CREATE_OFFSET))(allocator);
		}
		*/

		/*
		::StateTreeCore::StateTreeTemporaryInstanceData DefaultCreate(::Unity::Collections::Allocator allocator)
		{
			return ((::StateTreeCore::StateTreeTemporaryInstanceData(*)(::PVOID, ::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREETEMPORARYINSTANCEDATA_DEFAULTCREATE_OFFSET))(this, allocator);
		}
		*/

		/*
		::StateTreeCore::StateTreeTemporaryInstanceData CopyCreate(::Unity::Collections::Allocator allocator)
		{
			return ((::StateTreeCore::StateTreeTemporaryInstanceData(*)(::PVOID, ::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREETEMPORARYINSTANCEDATA_COPYCREATE_OFFSET))(this, allocator);
		}
		*/

		/*
		::StateTreeCore::StateTreeTemporaryInstanceData MoveCreate(::Unity::Collections::Allocator allocator)
		{
			return ((::StateTreeCore::StateTreeTemporaryInstanceData(*)(::PVOID, ::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREETEMPORARYINSTANCEDATA_MOVECREATE_OFFSET))(this, allocator);
		}
		*/

		/*
		::System::Void CopyAssign(::StateTreeCore::StateTreeTemporaryInstanceData& other)
		{
			return ((::System::Void(*)(::PVOID, ::StateTreeCore::StateTreeTemporaryInstanceData&))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREETEMPORARYINSTANCEDATA_COPYASSIGN_OFFSET))(this, other);
		}
		*/

		/*
		::System::Void MoveAssign(::StateTreeCore::StateTreeTemporaryInstanceData& temp)
		{
			return ((::System::Void(*)(::PVOID, ::StateTreeCore::StateTreeTemporaryInstanceData&))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREETEMPORARYINSTANCEDATA_MOVEASSIGN_OFFSET))(this, temp);
		}
		*/

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREETEMPORARYINSTANCEDATA_RESET_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREETEMPORARYINSTANCEDATA_DISPOSE_OFFSET))(this);
		}

		::UnrealTypes::StructOpsTraitsBase* get_StructOpsTraits()
		{
			return ((::UnrealTypes::StructOpsTraitsBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREETEMPORARYINSTANCEDATA_GET_STRUCTOPSTRAITS_OFFSET))(this);
		}

		/*
		::System::Void UnrealTypes_IStruct_StateTreeCore_StateTreeTemporaryInstanceData__CopyAssign(::StateTreeCore::StateTreeTemporaryInstanceData& other)
		{
			return ((::System::Void(*)(::PVOID, ::StateTreeCore::StateTreeTemporaryInstanceData&))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREETEMPORARYINSTANCEDATA_UNREALTYPES_ISTRUCT_STATETREECORE_STATETREETEMPORARYINSTANCEDATA__COPYASSIGN_OFFSET))(this, other);
		}
		*/
	};
}
