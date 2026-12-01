#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/StateTreeCore/CompactStateTreeState.h"
#include "unitysdk/StateTreeCore/CompactStateTreeTransition.h"
#include "unitysdk/StateTreeCore/StateTreeExternalDataDesc.h"
#include "unitysdk/StateTreeCore/StateTreeInstanceData.h"
#include "unitysdk/StateTreeCore/StateTreePropertyBindings.h"
#include "unitysdk/UnrealTypes/FInstancedPropertyBag.h"
#include "unitysdk/UnrealTypes/FInstancedStructContainer.h"
#include "unitysdk/UnrealTypes/NativeStructList_1.h"
#include "unitysdk/UnrealTypes/Object.h"
#include "unitysdk/StateTreeCore/StateTreeStateHandle.h"
#include "unitysdk/UnrealTypes/FObjectInitializer.h"
#include "unitysdk/UnrealTypes/RawPtr_1.h"
#include "unitysdk/UnrealTypes/ReadOnlyRawPtr_1.h"

namespace StateTreeCore { class StateTreeSchema; }
namespace System::Threading { template <typename T> class ThreadLocal_1; }
namespace UnrealTypes { template <typename T> class ManagedStruct_1; }

#define STATETREECORE_STATETREE_CONSTRUCTINTERNAL_OFFSET UNITYSDK_OFFSET(0x21557AA0)
#define STATETREECORE_STATETREE_DISPOSEGENIMPL_OFFSET UNITYSDK_OFFSET(0x21557B20)
#define STATETREECORE_STATETREE_DISPOSEINTERNAL_OFFSET UNITYSDK_OFFSET(0x21557DB0)
#define STATETREECORE_STATETREE_DISPOSEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x21557E10)
#define STATETREECORE_STATETREE_GETSHAREDINSTANCEDATA_OFFSET UNITYSDK_OFFSET(0x21555A60)
#define STATETREECORE_STATETREE_GETSTATEFROMHANDLE_OFFSET UNITYSDK_OFFSET(0x21555AC0)
#define STATETREECORE_STATETREE_GET_ISREADYTORUN_OFFSET UNITYSDK_OFFSET(0x21555A40)
#define STATETREECORE_STATETREE_INITIALIZEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x215577E0)
#define STATETREECORE_STATETREE_LINK_OFFSET UNITYSDK_OFFSET(0x21555B40)
#define STATETREECORE_STATETREE_PATCHBINDINGS_OFFSET UNITYSDK_OFFSET(0x21555F00)
#define STATETREECORE_STATETREE_RESETLINKED_OFFSET UNITYSDK_OFFSET(0x21555EF0)
#define STATETREECORE_STATETREE__CONSTRUCTINTERNAL_B__26_0_OFFSET UNITYSDK_OFFSET(0x21558050)
#define STATETREECORE_STATETREE__CTOR_OFFSET UNITYSDK_OFFSET(0x21557750)

namespace StateTreeCore
{
	inline static constexpr unsigned int StateTree_TypeDefinitionIndex = 31851;

	class StateTree : public ::UnrealTypes::Object
	{
	public:
		::StateTreeCore::StateTreeSchema* Schema; // 0x38
		::System::Threading::ThreadLocal_1<::UnrealTypes::ManagedStruct_1<::StateTreeCore::StateTreeInstanceData>*>* _perThreadSharedInstanceData; // 0x40
		::StateTreeCore::StateTreeInstanceData DefaultInstanceData; // 0x48
		::UnrealTypes::FInstancedPropertyBag Parameters; // 0x58
		::UnrealTypes::NativeStructList_1<::StateTreeCore::StateTreeExternalDataDesc> ContextDataDescs; // 0x70
		::System::Byte _padding0[0x10];
		::StateTreeCore::StateTreePropertyBindings PropertyBindings; // 0x88
		::UnrealTypes::NativeStructList_1<::StateTreeCore::CompactStateTreeState> States; // 0x138
		::System::Byte _padding1[0x10];
		::StateTreeCore::StateTreeInstanceData SharedInstanceData; // 0x150
		::System::UInt16 NumContextData; // 0x160
		::System::UInt16 NumGlobalInstanceData; // 0x162
		::System::UInt16 GlobalTasksBegin; // 0x164
		::System::Byte _padding2[0x2];
		::UnrealTypes::NativeStructList_1<::StateTreeCore::CompactStateTreeTransition> Transitions; // 0x168
		::System::Byte _padding3[0x10];
		::UnrealTypes::FInstancedStructContainer Nodes; // 0x180
		::UnrealTypes::NativeStructList_1<::StateTreeCore::StateTreeExternalDataDesc> ExternalDataDescs; // 0x198
		::System::Byte _padding4[0x10];
		::System::UInt16 GlobalTasksNum; // 0x1B0
		::System::Boolean HasGlobalTransitionTasks; // 0x1B2
		::System::Boolean _isLinked; // 0x1B3

		::System::Void _ctor(::UnrealTypes::FObjectInitializer& initializer)
		{
			return ((::System::Void(*)(::PVOID, ::UnrealTypes::FObjectInitializer&))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREE__CTOR_OFFSET))(this, initializer);
		}

		::System::Boolean get_IsReadyToRun()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREE_GET_ISREADYTORUN_OFFSET))(this);
		}

		::UnrealTypes::RawPtr_1<::StateTreeCore::StateTreeInstanceData> GetSharedInstanceData()
		{
			return ((::UnrealTypes::RawPtr_1<::StateTreeCore::StateTreeInstanceData>(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREE_GETSHAREDINSTANCEDATA_OFFSET))(this);
		}

		::UnrealTypes::ReadOnlyRawPtr_1<::StateTreeCore::CompactStateTreeState> GetStateFromHandle(::StateTreeCore::StateTreeStateHandle stateHandle)
		{
			return ((::UnrealTypes::ReadOnlyRawPtr_1<::StateTreeCore::CompactStateTreeState>(*)(::PVOID, ::StateTreeCore::StateTreeStateHandle))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREE_GETSTATEFROMHANDLE_OFFSET))(this, stateHandle);
		}

		::System::Boolean Link()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREE_LINK_OFFSET))(this);
		}

		::System::Boolean PatchBindings()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREE_PATCHBINDINGS_OFFSET))(this);
		}

		::System::Void ResetLinked()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREE_RESETLINKED_OFFSET))(this);
		}

		::System::Void InitializeProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREE_INITIALIZEPROPERTIES_OFFSET))(this);
		}

		::System::Void ConstructInternal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREE_CONSTRUCTINTERNAL_OFFSET))(this);
		}

		::System::Void DisposeGenImpl(::System::Boolean disposing)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREE_DISPOSEGENIMPL_OFFSET))(this, disposing);
		}

		::System::Void DisposeProperties(::System::Boolean disposing)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREE_DISPOSEPROPERTIES_OFFSET))(this, disposing);
		}

		::System::Void DisposeInternal(::System::Boolean disposing)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREE_DISPOSEINTERNAL_OFFSET))(this, disposing);
		}

		::UnrealTypes::ManagedStruct_1<::StateTreeCore::StateTreeInstanceData>* _ConstructInternal_b__26_0()
		{
			return ((::UnrealTypes::ManagedStruct_1<::StateTreeCore::StateTreeInstanceData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREE__CONSTRUCTINTERNAL_B__26_0_OFFSET))(this);
		}
	};
}
