#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Auth::AccessControlPolicy { class ActionIdentifier; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_CLOUDWATCHLOGSACTIONIDENTIFIERS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5690E0)

namespace Amazon::Auth::AccessControlPolicy::ActionIdentifiers
{
	inline static constexpr unsigned int CloudWatchLogsActionIdentifiers_TypeDefinitionIndex = 40873;

	class CloudWatchLogsActionIdentifiers : public ::System::Object
	{
	public:
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_PutMetricFilter()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(CloudWatchLogsActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x518, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeleteMetricFilter()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(CloudWatchLogsActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x520, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_AllCloudWatchLogsActions()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(CloudWatchLogsActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x528, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_PutRetentionPolicy()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(CloudWatchLogsActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x530, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_PutLogEvents()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(CloudWatchLogsActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x538, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CreateLogStream()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(CloudWatchLogsActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x540, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DescribeLogGroups()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(CloudWatchLogsActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x548, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DescribeMetricFilters()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(CloudWatchLogsActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x550, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_GetLogEvents()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(CloudWatchLogsActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x558, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeleteLogStream()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(CloudWatchLogsActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x560, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeleteLogGroup()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(CloudWatchLogsActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x568, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeleteRetentionPolicy()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(CloudWatchLogsActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x570, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CreateLogGroup()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(CloudWatchLogsActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x578, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DescribeLogStreams()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(CloudWatchLogsActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x580, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_TestMetricFilter()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(CloudWatchLogsActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x588, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_CLOUDWATCHLOGSACTIONIDENTIFIERS__CCTOR_OFFSET))();
		}
	};
}
