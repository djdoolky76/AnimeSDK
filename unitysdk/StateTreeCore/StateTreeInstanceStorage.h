#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/StateTreeCore/StateTreeEventQueue.h"
#include "unitysdk/StateTreeCore/StateTreeExecutionState.h"
#include "unitysdk/StateTreeCore/StateTreeTemporaryInstanceData.h"
#include "unitysdk/StateTreeCore/StateTreeTransitionRequest.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/Allocator.h"
#include "unitysdk/UnrealTypes/FInstancedPropertyBag.h"
#include "unitysdk/UnrealTypes/FInstancedStructContainer.h"
#include "unitysdk/UnrealTypes/NativeStructList_1.h"
#include "unitysdk/StateTreeCore/StateTreeDataHandle.h"
#include "unitysdk/StateTreeCore/StateTreeExecutionFrame.h"
#include "unitysdk/UnrealTypes/FInstancedStruct.h"
#include "unitysdk/UnrealTypes/FReadOnlyStructView.h"
#include "unitysdk/UnrealTypes/FStructView.h"
#include "unitysdk/UnrealTypes/NativeListView_1.h"
#include "unitysdk/UnrealTypes/ReadOnlyNativeListView_1.h"

namespace UnrealTypes { class ScriptStruct; }
namespace UnrealTypes { class StructOpsTraitsBase; }
namespace UnrealTypes { template <typename T> class ManagedStructList_1; }

#define STATETREECORE_STATETREEINSTANCESTORAGE_ADDTEMPORARYINSTANCE_OFFSET UNITYSDK_OFFSET(0xA291C0)
#define STATETREECORE_STATETREEINSTANCESTORAGE_ADDTRANSITIONREQUEST_OFFSET UNITYSDK_OFFSET(0xA29040)
#define STATETREECORE_STATETREEINSTANCESTORAGE_APPEND_OFFSET UNITYSDK_OFFSET(0xA293F0)
#define STATETREECORE_STATETREEINSTANCESTORAGE_AREALLINSTANCESVALID_OFFSET UNITYSDK_OFFSET(0xA29140)
#define STATETREECORE_STATETREEINSTANCESTORAGE_COPYASSIGN_OFFSET UNITYSDK_OFFSET(0xA29EF0)
#define STATETREECORE_STATETREEINSTANCESTORAGE_COPYCREATE_OFFSET UNITYSDK_OFFSET(0xA29480)
#define STATETREECORE_STATETREEINSTANCESTORAGE_CREATE_OFFSET UNITYSDK_OFFSET(0x215148C0)
#define STATETREECORE_STATETREEINSTANCESTORAGE_DEFAULTCREATE_OFFSET UNITYSDK_OFFSET(0xA29460)
#define STATETREECORE_STATETREEINSTANCESTORAGE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xA2A310)
#define STATETREECORE_STATETREEINSTANCESTORAGE_GETMUTABLESTRUCT_OFFSET UNITYSDK_OFFSET(0xA28F00)
#define STATETREECORE_STATETREEINSTANCESTORAGE_GETMUTABLETEMPORARYINSTANCES_OFFSET UNITYSDK_OFFSET(0xA29260)
#define STATETREECORE_STATETREEINSTANCESTORAGE_GETMUTABLETEMPORARYSTRUCT_OFFSET UNITYSDK_OFFSET(0xA29220)
#define STATETREECORE_STATETREEINSTANCESTORAGE_GETSTRUCT_OFFSET UNITYSDK_OFFSET(0xA28F30)
#define STATETREECORE_STATETREEINSTANCESTORAGE_GETTRANSITIONREQUESTS_OFFSET UNITYSDK_OFFSET(0xA28FB0)
#define STATETREECORE_STATETREEINSTANCESTORAGE_GET_STATICSTRUCT_OFFSET UNITYSDK_OFFSET(0xA29400)
#define STATETREECORE_STATETREEINSTANCESTORAGE_GET_STRUCTOPSTRAITS_OFFSET UNITYSDK_OFFSET(0xA2A3D0)
#define STATETREECORE_STATETREEINSTANCESTORAGE_INIT_OFFSET UNITYSDK_OFFSET(0xA292E0)
#define STATETREECORE_STATETREEINSTANCESTORAGE_MOVEASSIGN_OFFSET UNITYSDK_OFFSET(0xA2A120)
#define STATETREECORE_STATETREEINSTANCESTORAGE_MOVECREATE_OFFSET UNITYSDK_OFFSET(0xA298A0)
#define STATETREECORE_STATETREEINSTANCESTORAGE_RESETTEMPORARYINSTANCES_OFFSET UNITYSDK_OFFSET(0xA29250)
#define STATETREECORE_STATETREEINSTANCESTORAGE_RESETTRANSITIONREQUESTS_OFFSET UNITYSDK_OFFSET(0xA29130)
#define STATETREECORE_STATETREEINSTANCESTORAGE_RESET_OFFSET UNITYSDK_OFFSET(0xA2A210)
#define STATETREECORE_STATETREEINSTANCESTORAGE_UNREALTYPES_ISTRUCT_STATETREECORE_STATETREEINSTANCESTORAGE__COPYASSIGN_OFFSET UNITYSDK_OFFSET(0xA29EF0)
#define STATETREECORE_STATETREEINSTANCESTORAGE__CCTOR_OFFSET UNITYSDK_OFFSET(0x21515A20)

namespace StateTreeCore
{
	inline static constexpr unsigned int StateTreeInstanceStorage_TypeDefinitionIndex = 31908;

	struct alignas(8) StateTreeInstanceStorage
	{
		static ::UnrealTypes::StructOpsTraitsBase** StaticGet_StaticStructOpsTraits()
		{
			return (::UnrealTypes::StructOpsTraitsBase**)Il2CppClass::FromTypeDefinitionIndex(StateTreeInstanceStorage_TypeDefinitionIndex)->GetStaticField(0x292E0);
		}
		// static const ::System::UInt32 PersistentTypeHash = 0x5894CAEA; // 0x0
		::System::Int32 DebugInstanceID; // 0x10
		::System::Byte _padding0[0x4];
		::StateTreeCore::StateTreeExecutionState ExecutionState; // 0x18
		::UnrealTypes::FInstancedStructContainer InstanceStructs; // 0x58
		::UnrealTypes::NativeStructList_1<::StateTreeCore::StateTreeTemporaryInstanceData> TemporaryInstances; // 0x70
		::System::Byte _padding1[0x10];
		::StateTreeCore::StateTreeEventQueue EventQueue; // 0x88
		::UnrealTypes::NativeStructList_1<::StateTreeCore::StateTreeTransitionRequest> _transitionRequests; // 0xA0
		::System::Byte _padding2[0x10];
		::UnrealTypes::FInstancedPropertyBag GlobalParameters; // 0xB8

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCESTORAGE__CCTOR_OFFSET))();
		}

		::UnrealTypes::FStructView GetMutableStruct(::System::Int32 index)
		{
			return ((::UnrealTypes::FStructView(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCESTORAGE_GETMUTABLESTRUCT_OFFSET))(this, index);
		}

		::UnrealTypes::FReadOnlyStructView GetStruct(::System::Int32 index)
		{
			return ((::UnrealTypes::FReadOnlyStructView(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCESTORAGE_GETSTRUCT_OFFSET))(this, index);
		}

		::UnrealTypes::ReadOnlyNativeListView_1<::StateTreeCore::StateTreeTransitionRequest> GetTransitionRequests()
		{
			return ((::UnrealTypes::ReadOnlyNativeListView_1<::StateTreeCore::StateTreeTransitionRequest>(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCESTORAGE_GETTRANSITIONREQUESTS_OFFSET))(this);
		}

		::System::Void AddTransitionRequest(::StateTreeCore::StateTreeTransitionRequest& request)
		{
			return ((::System::Void(*)(::PVOID, ::StateTreeCore::StateTreeTransitionRequest&))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCESTORAGE_ADDTRANSITIONREQUEST_OFFSET))(this, request);
		}

		::System::Void ResetTransitionRequests()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCESTORAGE_RESETTRANSITIONREQUESTS_OFFSET))(this);
		}

		::System::Boolean AreAllInstancesValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCESTORAGE_AREALLINSTANCESVALID_OFFSET))(this);
		}

		::UnrealTypes::FStructView AddTemporaryInstance(::StateTreeCore::StateTreeExecutionFrame& frame, ::System::UInt16 ownerNodeIndex, ::StateTreeCore::StateTreeDataHandle dataHandle, ::UnrealTypes::FReadOnlyStructView newInstanceData)
		{
			return ((::UnrealTypes::FStructView(*)(::PVOID, ::StateTreeCore::StateTreeExecutionFrame&, ::System::UInt16, ::StateTreeCore::StateTreeDataHandle, ::UnrealTypes::FReadOnlyStructView))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCESTORAGE_ADDTEMPORARYINSTANCE_OFFSET))(this, frame, ownerNodeIndex, dataHandle, newInstanceData);
		}

		::UnrealTypes::FStructView GetMutableTemporaryStruct(::StateTreeCore::StateTreeExecutionFrame& frame, ::StateTreeCore::StateTreeDataHandle dataHandle)
		{
			return ((::UnrealTypes::FStructView(*)(::PVOID, ::StateTreeCore::StateTreeExecutionFrame&, ::StateTreeCore::StateTreeDataHandle))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCESTORAGE_GETMUTABLETEMPORARYSTRUCT_OFFSET))(this, frame, dataHandle);
		}

		::System::Void ResetTemporaryInstances()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCESTORAGE_RESETTEMPORARYINSTANCES_OFFSET))(this);
		}

		::UnrealTypes::NativeListView_1<::StateTreeCore::StateTreeTemporaryInstanceData> GetMutableTemporaryInstances()
		{
			return ((::UnrealTypes::NativeListView_1<::StateTreeCore::StateTreeTemporaryInstanceData>(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCESTORAGE_GETMUTABLETEMPORARYINSTANCES_OFFSET))(this);
		}

		::System::Void Init(::UnrealTypes::ManagedStructList_1<::UnrealTypes::FInstancedStruct>* structs)
		{
			return ((::System::Void(*)(::PVOID, ::UnrealTypes::ManagedStructList_1<::UnrealTypes::FInstancedStruct>*))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCESTORAGE_INIT_OFFSET))(this, structs);
		}

		::System::Void Append(::UnrealTypes::ManagedStructList_1<::UnrealTypes::FInstancedStruct>* structs)
		{
			return ((::System::Void(*)(::PVOID, ::UnrealTypes::ManagedStructList_1<::UnrealTypes::FInstancedStruct>*))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCESTORAGE_APPEND_OFFSET))(this, structs);
		}

		::UnrealTypes::ScriptStruct* get_StaticStruct()
		{
			return ((::UnrealTypes::ScriptStruct*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCESTORAGE_GET_STATICSTRUCT_OFFSET))(this);
		}

		/*
		static ::StateTreeCore::StateTreeInstanceStorage Create(::Unity::Collections::Allocator allocator)
		{
			return ((::StateTreeCore::StateTreeInstanceStorage(*)(::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCESTORAGE_CREATE_OFFSET))(allocator);
		}
		*/

		/*
		::StateTreeCore::StateTreeInstanceStorage DefaultCreate(::Unity::Collections::Allocator allocator)
		{
			return ((::StateTreeCore::StateTreeInstanceStorage(*)(::PVOID, ::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCESTORAGE_DEFAULTCREATE_OFFSET))(this, allocator);
		}
		*/

		/*
		::StateTreeCore::StateTreeInstanceStorage CopyCreate(::Unity::Collections::Allocator allocator)
		{
			return ((::StateTreeCore::StateTreeInstanceStorage(*)(::PVOID, ::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCESTORAGE_COPYCREATE_OFFSET))(this, allocator);
		}
		*/

		/*
		::StateTreeCore::StateTreeInstanceStorage MoveCreate(::Unity::Collections::Allocator allocator)
		{
			return ((::StateTreeCore::StateTreeInstanceStorage(*)(::PVOID, ::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCESTORAGE_MOVECREATE_OFFSET))(this, allocator);
		}
		*/

		/*
		::System::Void CopyAssign(::StateTreeCore::StateTreeInstanceStorage& other)
		{
			return ((::System::Void(*)(::PVOID, ::StateTreeCore::StateTreeInstanceStorage&))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCESTORAGE_COPYASSIGN_OFFSET))(this, other);
		}
		*/

		/*
		::System::Void MoveAssign(::StateTreeCore::StateTreeInstanceStorage& temp)
		{
			return ((::System::Void(*)(::PVOID, ::StateTreeCore::StateTreeInstanceStorage&))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCESTORAGE_MOVEASSIGN_OFFSET))(this, temp);
		}
		*/

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCESTORAGE_RESET_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCESTORAGE_DISPOSE_OFFSET))(this);
		}

		::UnrealTypes::StructOpsTraitsBase* get_StructOpsTraits()
		{
			return ((::UnrealTypes::StructOpsTraitsBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCESTORAGE_GET_STRUCTOPSTRAITS_OFFSET))(this);
		}

		/*
		::System::Void UnrealTypes_IStruct_StateTreeCore_StateTreeInstanceStorage__CopyAssign(::StateTreeCore::StateTreeInstanceStorage& other)
		{
			return ((::System::Void(*)(::PVOID, ::StateTreeCore::StateTreeInstanceStorage&))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCESTORAGE_UNREALTYPES_ISTRUCT_STATETREECORE_STATETREEINSTANCESTORAGE__COPYASSIGN_OFFSET))(this, other);
		}
		*/
	};
}
