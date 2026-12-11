#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Auth::AccessControlPolicy { class ActionIdentifier; }
namespace Amazon::Auth::AccessControlPolicy { class Condition; }
namespace Amazon::Auth::AccessControlPolicy { class Principal; }
namespace Amazon::Auth::AccessControlPolicy { class Resource; }
namespace Amazon::Auth::AccessControlPolicy { class Statement; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_CHECKIFSTATEMENTEXISTS_OFFSET UNITYSDK_OFFSET(0xD646980)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_FROMJSON_OFFSET UNITYSDK_OFFSET(0xD6462C0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_GET_ID_OFFSET UNITYSDK_OFFSET(0xD646530)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_GET_STATEMENTS_OFFSET UNITYSDK_OFFSET(0xD645830)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_GET_VERSION_OFFSET UNITYSDK_OFFSET(0xD645850)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_SET_ID_OFFSET UNITYSDK_OFFSET(0xD6462A0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_SET_STATEMENTS_OFFSET UNITYSDK_OFFSET(0xD6462B0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_SET_VERSION_OFFSET UNITYSDK_OFFSET(0xD645840)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_STATEMENTCONTAINSACTIONS_OFFSET UNITYSDK_OFFSET(0xD645F40)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_STATEMENTCONTAINSCONDITIONS_OFFSET UNITYSDK_OFFSET(0xD645880)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_STATEMENTCONTAINSPRINCIPALS_OFFSET UNITYSDK_OFFSET(0xD645BE0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_STATEMENTCONTAINSRESOURCES_OFFSET UNITYSDK_OFFSET(0xD646620)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_TOJSON_1_OFFSET UNITYSDK_OFFSET(0xD645870)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_TOJSON_OFFSET UNITYSDK_OFFSET(0xD645860)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_WITHID_OFFSET UNITYSDK_OFFSET(0xD646610)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_WITHSTATEMENTS_OFFSET UNITYSDK_OFFSET(0xD6462D0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD646470)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD646540)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY__CTOR_OFFSET UNITYSDK_OFFSET(0xD5E7EF0)

namespace Amazon::Auth::AccessControlPolicy
{
	inline static constexpr unsigned int Policy_TypeDefinitionIndex = 41519;

	class Policy : public ::System::Object
	{
	public:
		// static const ::System::String* DEFAULT_POLICY_VERSION; // 0x0
		::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Statement*>* statements; // 0x10
		::System::String* version; // 0x18
		::System::String* id; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::String* F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY__CTOR_1_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void _ctor_2(::System::String* F91819856C862CCF, ::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Statement*>* E0B1FC949D03F3F8)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Statement*>*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY__CTOR_2_OFFSET))(this, F91819856C862CCF, E0B1FC949D03F3F8);
		}

		::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Statement*>* get_Statements()
		{
			return ((::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Statement*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_GET_STATEMENTS_OFFSET))(this);
		}

		::System::Void set_Version(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_SET_VERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Version()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_GET_VERSION_OFFSET))(this);
		}

		::System::String* ToJson()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_TOJSON_OFFSET))(this);
		}

		static ::System::Boolean StatementContainsConditions(::Amazon::Auth::AccessControlPolicy::Statement* BCCDEDE31157EAC5, ::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Condition*>* E8EDBBFE91E7FB60)
		{
			return ((::System::Boolean(*)(::Amazon::Auth::AccessControlPolicy::Statement*, ::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Condition*>*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_STATEMENTCONTAINSCONDITIONS_OFFSET))(BCCDEDE31157EAC5, E8EDBBFE91E7FB60);
		}

		static ::System::Boolean StatementContainsPrincipals(::Amazon::Auth::AccessControlPolicy::Statement* BCCDEDE31157EAC5, ::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Principal*>* A686452EDDA70367)
		{
			return ((::System::Boolean(*)(::Amazon::Auth::AccessControlPolicy::Statement*, ::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Principal*>*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_STATEMENTCONTAINSPRINCIPALS_OFFSET))(BCCDEDE31157EAC5, A686452EDDA70367);
		}

		static ::System::Boolean StatementContainsActions(::Amazon::Auth::AccessControlPolicy::Statement* BCCDEDE31157EAC5, ::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::ActionIdentifier*>* B05A85882D237674)
		{
			return ((::System::Boolean(*)(::Amazon::Auth::AccessControlPolicy::Statement*, ::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::ActionIdentifier*>*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_STATEMENTCONTAINSACTIONS_OFFSET))(BCCDEDE31157EAC5, B05A85882D237674);
		}

		::System::Void set_Id(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Statements(::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Statement*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Statement*>*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_SET_STATEMENTS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::Auth::AccessControlPolicy::Policy* FromJson(::System::String* A218E90267692F4A)
		{
			return ((::Amazon::Auth::AccessControlPolicy::Policy*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_FROMJSON_OFFSET))(A218E90267692F4A);
		}

		::System::String* ToJson_1(::System::Boolean AB662290BA9F85DB)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_TOJSON_1_OFFSET))(this, AB662290BA9F85DB);
		}

		::Amazon::Auth::AccessControlPolicy::Policy* WithStatements(::Il2CppArray<::Amazon::Auth::AccessControlPolicy::Statement*>* E0B1FC949D03F3F8)
		{
			return ((::Amazon::Auth::AccessControlPolicy::Policy*(*)(::PVOID, ::Il2CppArray<::Amazon::Auth::AccessControlPolicy::Statement*>*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_WITHSTATEMENTS_OFFSET))(this, E0B1FC949D03F3F8);
		}

		::System::String* get_Id()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_GET_ID_OFFSET))(this);
		}

		::Amazon::Auth::AccessControlPolicy::Policy* WithId(::System::String* F91819856C862CCF)
		{
			return ((::Amazon::Auth::AccessControlPolicy::Policy*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_WITHID_OFFSET))(this, F91819856C862CCF);
		}

		static ::System::Boolean StatementContainsResources(::Amazon::Auth::AccessControlPolicy::Statement* BCCDEDE31157EAC5, ::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Resource*>* B4CCA33CAF09F2A5)
		{
			return ((::System::Boolean(*)(::Amazon::Auth::AccessControlPolicy::Statement*, ::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Resource*>*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_STATEMENTCONTAINSRESOURCES_OFFSET))(BCCDEDE31157EAC5, B4CCA33CAF09F2A5);
		}

		::System::Boolean CheckIfStatementExists(::Amazon::Auth::AccessControlPolicy::Statement* BCCDEDE31157EAC5)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Auth::AccessControlPolicy::Statement*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY_CHECKIFSTATEMENTEXISTS_OFFSET))(this, BCCDEDE31157EAC5);
		}
	};
}
