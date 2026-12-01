#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class NCKJIGLPMOH;
class NLKNOCGFJLA;
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Threading::Tasks { template <typename T> class TaskCompletionSource_1; }

#define TASKTREETEST_BUILDTASK_OFFSET UNITYSDK_OFFSET(0x1DF085C0)
#define TASKTREETEST_BUILDTREE_OFFSET UNITYSDK_OFFSET(0x1DF08340)
#define TASKTREETEST_DELAYTEST_OFFSET UNITYSDK_OFFSET(0x1DF08210)
#define TASKTREETEST_ROOTBEGIN_OFFSET UNITYSDK_OFFSET(0x1DF086B0)
#define TASKTREETEST_ROOTCANCEL_OFFSET UNITYSDK_OFFSET(0x1DF08930)
#define TASKTREETEST_ROOTEND_OFFSET UNITYSDK_OFFSET(0x1DF087F0)
#define TASKTREETEST_SETTASK_OFFSET UNITYSDK_OFFSET(0x1DF08290)
#define TASKTREETEST_START_OFFSET UNITYSDK_OFFSET(0x1DF07ED0)
#define TASKTREETEST_TESTCOMPLETE_OFFSET UNITYSDK_OFFSET(0x1DF07F70)
#define TASKTREETEST_TEST_OFFSET UNITYSDK_OFFSET(0x1DF07E10)
#define TASKTREETEST__CTOR_OFFSET UNITYSDK_OFFSET(0x1DF08A70)

inline static constexpr unsigned int TaskTreeTest_TypeDefinitionIndex = 61452;

class TaskTreeTest : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TASKTREETEST__CTOR_OFFSET))(this);
	}

	::System::Void Test()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TASKTREETEST_TEST_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TASKTREETEST_START_OFFSET))(this);
	}

	::System::Void TestComplete()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TASKTREETEST_TESTCOMPLETE_OFFSET))(this);
	}

	::System::Collections::IEnumerator* DelayTest(::System::Threading::Tasks::TaskCompletionSource_1<::System::Int32>* completionSource)
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Threading::Tasks::TaskCompletionSource_1<::System::Int32>*))((::PBYTE)hIl2Cpp + TASKTREETEST_DELAYTEST_OFFSET))(this, completionSource);
	}

	::System::Void SetTask(::System::Threading::Tasks::TaskCompletionSource_1<::System::Int32>* taskCompletionSource)
	{
		return ((::System::Void(*)(::PVOID, ::System::Threading::Tasks::TaskCompletionSource_1<::System::Int32>*))((::PBYTE)hIl2Cpp + TASKTREETEST_SETTASK_OFFSET))(this, taskCompletionSource);
	}

	::NCKJIGLPMOH* BuildTree(::System::String* name)
	{
		return ((::NCKJIGLPMOH*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + TASKTREETEST_BUILDTREE_OFFSET))(this, name);
	}

	::System::Void RootBegin()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TASKTREETEST_ROOTBEGIN_OFFSET))(this);
	}

	::System::Void RootEnd()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TASKTREETEST_ROOTEND_OFFSET))(this);
	}

	::System::Void RootCancel()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TASKTREETEST_ROOTCANCEL_OFFSET))(this);
	}

	::NLKNOCGFJLA* BuildTask(::NCKJIGLPMOH* taskTree, ::System::String* name, ::System::Int32 ms)
	{
		return ((::NLKNOCGFJLA*(*)(::PVOID, ::NCKJIGLPMOH*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + TASKTREETEST_BUILDTASK_OFFSET))(this, taskTree, name, ms);
	}
};
