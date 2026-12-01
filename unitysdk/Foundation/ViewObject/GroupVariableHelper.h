#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/Foundation/ViewObject/GroupVariableHelper_WorkingStatus.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"

class GCCBMFNPMJD;
class JBDPPEEJHEJ;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER_EPILOGUE_OFFSET UNITYSDK_OFFSET(0x1605A270)
#define FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER_FORCESET_OFFSET UNITYSDK_OFFSET(0x1605A800)
#define FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER_GETVALUE_OFFSET UNITYSDK_OFFSET(0x1605A3B0)
#define FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER_PROLOGUE_OFFSET UNITYSDK_OFFSET(0x1605A1D0)
#define FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER_PULL_OFFSET UNITYSDK_OFFSET(0x1605A490)
#define FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER_PUSHSINGLE_OFFSET UNITYSDK_OFFSET(0x1605A650)
#define FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER_PUSH_OFFSET UNITYSDK_OFFSET(0x1605A740)
#define FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1605A550)
#define FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1605AE70)
#define FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0x1605AC10)

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int GroupVariableHelper_TypeDefinitionIndex = 94929;

	class GroupVariableHelper : public ::System::Object
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_UniTaskCallback_447A0EA5_L191_P7008()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(GroupVariableHelper_TypeDefinitionIndex)->GetStaticField(0x14260);
		}
		::Cysharp::Threading::Tasks::UniTask_1<::System::Collections::Generic::Dictionary_2<::System::UInt32, ::JBDPPEEJHEJ*>*> _pushingTask; // 0x10
		::System::Byte _padding0[0x10];
		::System::Collections::Generic::List_1<::System::ValueTuple_3<::System::UInt32, ::System::String*, ::System::Int32>>* _pushingVariables; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Cysharp::Threading::Tasks::UniTask>* _pullingTask; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::UInt32, ::System::String*>, ::System::Int32>* _cachedGroupVariables; // 0x38
		::System::Collections::Generic::List_1<::System::ValueTuple_3<::Cysharp::Threading::Tasks::UniTaskCompletionSource*, ::System::Boolean, ::System::Int32>>* _waitingQueue; // 0x40
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _cachedGroups; // 0x48
		::System::Int32 _workingTaskCount; // 0x50
		::Foundation::ViewObject::GroupVariableHelper_WorkingStatus _workingStatus; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER__CCTOR_OFFSET))();
		}

		::Cysharp::Threading::Tasks::UniTask Prologue(::System::Boolean isWrite)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER_PROLOGUE_OFFSET))(this, isWrite);
		}

		::System::Void Epilogue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER_EPILOGUE_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::ValueTuple_2<::System::Boolean, ::System::Int32>> GetValue(::System::ValueTuple_2<::System::UInt32, ::System::String*> key)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::ValueTuple_2<::System::Boolean, ::System::Int32>>(*)(::PVOID, ::System::ValueTuple_2<::System::UInt32, ::System::String*>))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER_GETVALUE_OFFSET))(this, key);
		}

		::Cysharp::Threading::Tasks::UniTask Pull(::System::UInt32 groupID, ::Cysharp::Threading::Tasks::UniTaskCompletionSource* resultTcs)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::UInt32, ::Cysharp::Threading::Tasks::UniTaskCompletionSource*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER_PULL_OFFSET))(this, groupID, resultTcs);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> SetValue(::System::ValueTuple_2<::System::UInt32, ::System::String*> key, ::System::Int32 value, ::GCCBMFNPMJD* reason)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::System::ValueTuple_2<::System::UInt32, ::System::String*>, ::System::Int32, ::GCCBMFNPMJD*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER_SETVALUE_OFFSET))(this, key, value, reason);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> PushSingle(::System::ValueTuple_2<::System::UInt32, ::System::String*> key, ::System::Int32 value, ::GCCBMFNPMJD* reason)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::System::ValueTuple_2<::System::UInt32, ::System::String*>, ::System::Int32, ::GCCBMFNPMJD*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER_PUSHSINGLE_OFFSET))(this, key, value, reason);
		}

		::Cysharp::Threading::Tasks::UniTask Push(::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Collections::Generic::Dictionary_2<::System::UInt32, ::JBDPPEEJHEJ*>*>* resultTcs, ::GCCBMFNPMJD* reason)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Collections::Generic::Dictionary_2<::System::UInt32, ::JBDPPEEJHEJ*>*>*, ::GCCBMFNPMJD*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER_PUSH_OFFSET))(this, resultTcs, reason);
		}

		::System::Void ForceSet(::System::UInt32 groupID, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Int32>* variableMap)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER_FORCESET_OFFSET))(this, groupID, variableMap);
		}
	};
}
