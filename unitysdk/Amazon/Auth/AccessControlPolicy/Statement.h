#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Auth/AccessControlPolicy/Statement_StatementEffect.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Auth::AccessControlPolicy { class ActionIdentifier; }
namespace Amazon::Auth::AccessControlPolicy { class Condition; }
namespace Amazon::Auth::AccessControlPolicy { class Principal; }
namespace Amazon::Auth::AccessControlPolicy { class Resource; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_GET_ACTIONS_OFFSET UNITYSDK_OFFSET(0xD632360)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_GET_CONDITIONS_OFFSET UNITYSDK_OFFSET(0xD632380)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_GET_EFFECT_OFFSET UNITYSDK_OFFSET(0xD632370)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_GET_ID_OFFSET UNITYSDK_OFFSET(0xD631CB0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_GET_PRINCIPALS_OFFSET UNITYSDK_OFFSET(0xD631E60)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_GET_RESOURCES_OFFSET UNITYSDK_OFFSET(0xD6323B0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_SET_ACTIONS_OFFSET UNITYSDK_OFFSET(0xD632390)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_SET_CONDITIONS_OFFSET UNITYSDK_OFFSET(0xD6323C0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_SET_EFFECT_OFFSET UNITYSDK_OFFSET(0xD632350)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_SET_ID_OFFSET UNITYSDK_OFFSET(0xD6323E0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_SET_PRINCIPALS_OFFSET UNITYSDK_OFFSET(0xD6323D0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_SET_RESOURCES_OFFSET UNITYSDK_OFFSET(0xD6323F0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_WITHACTIONIDENTIFIERS_OFFSET UNITYSDK_OFFSET(0xD632010)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_WITHCONDITIONS_OFFSET UNITYSDK_OFFSET(0xD631E70)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_WITHID_OFFSET UNITYSDK_OFFSET(0xD6323A0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_WITHPRINCIPALS_OFFSET UNITYSDK_OFFSET(0xD6321B0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_WITHRESOURCES_OFFSET UNITYSDK_OFFSET(0xD631CC0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD5E4B80)

namespace Amazon::Auth::AccessControlPolicy
{
	inline static constexpr unsigned int Statement_TypeDefinitionIndex = 41480;

	class Statement : public ::System::Object
	{
	public:
		::System::String* id; // 0x10
		::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Condition*>* conditions; // 0x18
		::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::ActionIdentifier*>* actions; // 0x20
		::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Principal*>* principals; // 0x28
		::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Resource*>* resources; // 0x30
		::Amazon::Auth::AccessControlPolicy::Statement_StatementEffect effect; // 0x38

		::System::Void _ctor(::Amazon::Auth::AccessControlPolicy::Statement_StatementEffect B3BC51229EA2CAEC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Auth::AccessControlPolicy::Statement_StatementEffect))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT__CTOR_OFFSET))(this, B3BC51229EA2CAEC);
		}

		::System::String* get_Id()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_GET_ID_OFFSET))(this);
		}

		::Amazon::Auth::AccessControlPolicy::Statement* WithResources(::Il2CppArray<::Amazon::Auth::AccessControlPolicy::Resource*>* B4CCA33CAF09F2A5)
		{
			return ((::Amazon::Auth::AccessControlPolicy::Statement*(*)(::PVOID, ::Il2CppArray<::Amazon::Auth::AccessControlPolicy::Resource*>*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_WITHRESOURCES_OFFSET))(this, B4CCA33CAF09F2A5);
		}

		::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Principal*>* get_Principals()
		{
			return ((::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Principal*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_GET_PRINCIPALS_OFFSET))(this);
		}

		::Amazon::Auth::AccessControlPolicy::Statement* WithConditions(::Il2CppArray<::Amazon::Auth::AccessControlPolicy::Condition*>* E8EDBBFE91E7FB60)
		{
			return ((::Amazon::Auth::AccessControlPolicy::Statement*(*)(::PVOID, ::Il2CppArray<::Amazon::Auth::AccessControlPolicy::Condition*>*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_WITHCONDITIONS_OFFSET))(this, E8EDBBFE91E7FB60);
		}

		::Amazon::Auth::AccessControlPolicy::Statement* WithActionIdentifiers(::Il2CppArray<::Amazon::Auth::AccessControlPolicy::ActionIdentifier*>* B05A85882D237674)
		{
			return ((::Amazon::Auth::AccessControlPolicy::Statement*(*)(::PVOID, ::Il2CppArray<::Amazon::Auth::AccessControlPolicy::ActionIdentifier*>*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_WITHACTIONIDENTIFIERS_OFFSET))(this, B05A85882D237674);
		}

		::Amazon::Auth::AccessControlPolicy::Statement* WithPrincipals(::Il2CppArray<::Amazon::Auth::AccessControlPolicy::Principal*>* A686452EDDA70367)
		{
			return ((::Amazon::Auth::AccessControlPolicy::Statement*(*)(::PVOID, ::Il2CppArray<::Amazon::Auth::AccessControlPolicy::Principal*>*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_WITHPRINCIPALS_OFFSET))(this, A686452EDDA70367);
		}

		::System::Void set_Effect(::Amazon::Auth::AccessControlPolicy::Statement_StatementEffect E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Auth::AccessControlPolicy::Statement_StatementEffect))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_SET_EFFECT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::ActionIdentifier*>* get_Actions()
		{
			return ((::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::ActionIdentifier*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_GET_ACTIONS_OFFSET))(this);
		}

		::Amazon::Auth::AccessControlPolicy::Statement_StatementEffect get_Effect()
		{
			return ((::Amazon::Auth::AccessControlPolicy::Statement_StatementEffect(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_GET_EFFECT_OFFSET))(this);
		}

		::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Condition*>* get_Conditions()
		{
			return ((::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Condition*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_GET_CONDITIONS_OFFSET))(this);
		}

		::System::Void set_Actions(::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::ActionIdentifier*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::ActionIdentifier*>*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_SET_ACTIONS_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Auth::AccessControlPolicy::Statement* WithId(::System::String* F91819856C862CCF)
		{
			return ((::Amazon::Auth::AccessControlPolicy::Statement*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_WITHID_OFFSET))(this, F91819856C862CCF);
		}

		::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Resource*>* get_Resources()
		{
			return ((::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Resource*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_GET_RESOURCES_OFFSET))(this);
		}

		::System::Void set_Conditions(::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Condition*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Condition*>*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_SET_CONDITIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Principals(::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Principal*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Principal*>*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_SET_PRINCIPALS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Id(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Resources(::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Resource*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Resource*>*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_STATEMENT_SET_RESOURCES_OFFSET))(this, E195662459BB85EA);
		}
	};
}
