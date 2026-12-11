#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Auth::AccessControlPolicy { class ActionIdentifier; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_SIMPLEWORKFLOWSERVICEACTIONIDENTIFIERS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD622710)

namespace Amazon::Auth::AccessControlPolicy::ActionIdentifiers
{
	inline static constexpr unsigned int SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex = 41441;

	class SimpleWorkflowServiceActionIdentifiers : public ::System::Object
	{
	public:
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_PollForActivityTask()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x26E0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_RecordMarker()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x26E8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CountPendingActivityTasks()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x26F0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CompleteWorkflowExecution()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x26F8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_RequestCancelActivityTask()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2700, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_RespondActivityTaskCanceled()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2708, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_RequestCancelWorkflowExecution()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2710, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_RespondDecisionTaskCompleted()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2718, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CountPendingDecisionTasks()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2720, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListDomains()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2728, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_RegisterDomain()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2730, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DescribeWorkflowExecution()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2738, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_RegisterActivityType()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2740, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_RequestCancelExternalWorkflowExecution()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2748, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_AllSimpleWorkflowServiceActions()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2750, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_StartChildWorkflowExecution()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2758, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_GetWorkflowExecutionHistory()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2760, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DescribeActivityType()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2768, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListWorkflowTypes()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2770, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_RegisterWorkflowType()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2778, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CountClosedWorkflowExecutions()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2780, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListOpenWorkflowExecutions()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2788, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeprecateDomain()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2790, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DescribeDomain()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2798, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_RespondActivityTaskCompleted()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x27A0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeprecateActivityType()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x27A8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DescribeWorkflowType()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x27B0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_FailWorkflowExecution()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x27B8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ContinueAsNewWorkflowExecution()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x27C0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListActivityTypes()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x27C8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_TerminateWorkflowExecution()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x27D0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_PollForDecisionTask()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x27D8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_StartWorkflowExecution()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x27E0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_RecordActivityTaskHeartbeat()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x27E8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_SignalWorkflowExecution()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x27F0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_RespondActivityTaskFailed()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x27F8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CancelWorkflowExecution()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2800, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CancelTimer()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2808, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CountOpenWorkflowExecutions()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2810, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_SignalExternalWorkflowExecution()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2818, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListClosedWorkflowExecutions()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2820, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeprecateWorkflowType()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2828, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_StartTimer()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2830, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ScheduleActivityTask()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(SimpleWorkflowServiceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2838, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_SIMPLEWORKFLOWSERVICEACTIONIDENTIFIERS__CCTOR_OFFSET))();
		}
	};
}
