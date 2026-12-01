#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/StateTreeCore/StateTreePropertyRef_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/Allocator.h"

namespace UnrealTypes { class ScriptStruct; }
namespace UnrealTypes { class StructOpsTraitsBase; }

#define STATETREEGAMEPLAY_UPDATEVALUEINTTASKINSTANCEDATA_COPYASSIGN_OFFSET UNITYSDK_OFFSET(0x8024B0)
#define STATETREEGAMEPLAY_UPDATEVALUEINTTASKINSTANCEDATA_COPYCREATE_OFFSET UNITYSDK_OFFSET(0x75F540)
#define STATETREEGAMEPLAY_UPDATEVALUEINTTASKINSTANCEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0x1662CEA0)
#define STATETREEGAMEPLAY_UPDATEVALUEINTTASKINSTANCEDATA_DEFAULTCREATE_OFFSET UNITYSDK_OFFSET(0x802450)
#define STATETREEGAMEPLAY_UPDATEVALUEINTTASKINSTANCEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2E5B40)
#define STATETREEGAMEPLAY_UPDATEVALUEINTTASKINSTANCEDATA_GET_STATICSTRUCT_OFFSET UNITYSDK_OFFSET(0x8023F0)
#define STATETREEGAMEPLAY_UPDATEVALUEINTTASKINSTANCEDATA_GET_STRUCTOPSTRAITS_OFFSET UNITYSDK_OFFSET(0x8024C0)
#define STATETREEGAMEPLAY_UPDATEVALUEINTTASKINSTANCEDATA_MOVEASSIGN_OFFSET UNITYSDK_OFFSET(0x8024B0)
#define STATETREEGAMEPLAY_UPDATEVALUEINTTASKINSTANCEDATA_MOVECREATE_OFFSET UNITYSDK_OFFSET(0x75F540)
#define STATETREEGAMEPLAY_UPDATEVALUEINTTASKINSTANCEDATA_RESET_OFFSET UNITYSDK_OFFSET(0x75F570)
#define STATETREEGAMEPLAY_UPDATEVALUEINTTASKINSTANCEDATA_UNREALTYPES_ISTRUCT_STATETREEGAMEPLAY_UPDATEVALUEINTTASKINSTANCEDATA__COPYASSIGN_OFFSET UNITYSDK_OFFSET(0x802520)
#define STATETREEGAMEPLAY_UPDATEVALUEINTTASKINSTANCEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1662D020)

namespace StateTreeGameplay
{
	inline static constexpr unsigned int UpdateValueIntTaskInstanceData_TypeDefinitionIndex = 48560;

	struct alignas(8) UpdateValueIntTaskInstanceData
	{
		static ::UnrealTypes::StructOpsTraitsBase** StaticGet_StaticStructOpsTraits()
		{
			return (::UnrealTypes::StructOpsTraitsBase**)Il2CppClass::FromTypeDefinitionIndex(UpdateValueIntTaskInstanceData_TypeDefinitionIndex)->GetStaticField(0x4A560);
		}
		// static const ::System::UInt32 PersistentTypeHash = 0x51B4175; // 0x0
		::StateTreeCore::StateTreePropertyRef_1<::System::Int32> IntRef; // 0x10
		::System::Int32 Value; // 0x14

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_UPDATEVALUEINTTASKINSTANCEDATA__CCTOR_OFFSET))();
		}

		::UnrealTypes::ScriptStruct* get_StaticStruct()
		{
			return ((::UnrealTypes::ScriptStruct*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_UPDATEVALUEINTTASKINSTANCEDATA_GET_STATICSTRUCT_OFFSET))(this);
		}

		/*
		static ::StateTreeGameplay::UpdateValueIntTaskInstanceData Create()
		{
			return ((::StateTreeGameplay::UpdateValueIntTaskInstanceData(*)())((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_UPDATEVALUEINTTASKINSTANCEDATA_CREATE_OFFSET))();
		}
		*/

		/*
		::StateTreeGameplay::UpdateValueIntTaskInstanceData DefaultCreate(::Unity::Collections::Allocator allocator)
		{
			return ((::StateTreeGameplay::UpdateValueIntTaskInstanceData(*)(::PVOID, ::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_UPDATEVALUEINTTASKINSTANCEDATA_DEFAULTCREATE_OFFSET))(this, allocator);
		}
		*/

		/*
		::StateTreeGameplay::UpdateValueIntTaskInstanceData CopyCreate(::Unity::Collections::Allocator allocator)
		{
			return ((::StateTreeGameplay::UpdateValueIntTaskInstanceData(*)(::PVOID, ::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_UPDATEVALUEINTTASKINSTANCEDATA_COPYCREATE_OFFSET))(this, allocator);
		}
		*/

		/*
		::StateTreeGameplay::UpdateValueIntTaskInstanceData MoveCreate(::Unity::Collections::Allocator allocator)
		{
			return ((::StateTreeGameplay::UpdateValueIntTaskInstanceData(*)(::PVOID, ::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_UPDATEVALUEINTTASKINSTANCEDATA_MOVECREATE_OFFSET))(this, allocator);
		}
		*/

		/*
		::System::Void CopyAssign(::StateTreeGameplay::UpdateValueIntTaskInstanceData& other)
		{
			return ((::System::Void(*)(::PVOID, ::StateTreeGameplay::UpdateValueIntTaskInstanceData&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_UPDATEVALUEINTTASKINSTANCEDATA_COPYASSIGN_OFFSET))(this, other);
		}
		*/

		/*
		::System::Void MoveAssign(::StateTreeGameplay::UpdateValueIntTaskInstanceData& temp)
		{
			return ((::System::Void(*)(::PVOID, ::StateTreeGameplay::UpdateValueIntTaskInstanceData&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_UPDATEVALUEINTTASKINSTANCEDATA_MOVEASSIGN_OFFSET))(this, temp);
		}
		*/

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_UPDATEVALUEINTTASKINSTANCEDATA_RESET_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_UPDATEVALUEINTTASKINSTANCEDATA_DISPOSE_OFFSET))(this);
		}

		::UnrealTypes::StructOpsTraitsBase* get_StructOpsTraits()
		{
			return ((::UnrealTypes::StructOpsTraitsBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_UPDATEVALUEINTTASKINSTANCEDATA_GET_STRUCTOPSTRAITS_OFFSET))(this);
		}

		/*
		::System::Void UnrealTypes_IStruct_StateTreeGameplay_UpdateValueIntTaskInstanceData__CopyAssign(::StateTreeGameplay::UpdateValueIntTaskInstanceData& other)
		{
			return ((::System::Void(*)(::PVOID, ::StateTreeGameplay::UpdateValueIntTaskInstanceData&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_UPDATEVALUEINTTASKINSTANCEDATA_UNREALTYPES_ISTRUCT_STATETREEGAMEPLAY_UPDATEVALUEINTTASKINSTANCEDATA__COPYASSIGN_OFFSET))(this, other);
		}
		*/
	};
}
