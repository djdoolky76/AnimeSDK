#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITION_GET_CONDITIONKEY_OFFSET UNITYSDK_OFFSET(0xD5AF0D0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITION_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD5AF0F0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITION_GET_VALUES_OFFSET UNITYSDK_OFFSET(0xD5AF130)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITION_SET_CONDITIONKEY_OFFSET UNITYSDK_OFFSET(0xD5AF0E0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITION_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xD5AF120)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITION_SET_VALUES_OFFSET UNITYSDK_OFFSET(0xD5AF100)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5AF110)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xD585030)

namespace Amazon::Auth::AccessControlPolicy
{
	inline static constexpr unsigned int Condition_TypeDefinitionIndex = 41099;

	class Condition : public ::System::Object
	{
	public:
		::Il2CppArray<::System::String*>* values; // 0x10
		::System::String* conditionKey; // 0x18
		::System::String* type; // 0x20

		::System::Void _ctor(::System::String* F001312809ED3B48, ::System::String* F3416914BBC3E9BA, ::Il2CppArray<::System::String*>* A9379432D16BBB8D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITION__CTOR_OFFSET))(this, F001312809ED3B48, F3416914BBC3E9BA, A9379432D16BBB8D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITION__CTOR_1_OFFSET))(this);
		}

		::System::String* get_ConditionKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITION_GET_CONDITIONKEY_OFFSET))(this);
		}

		::System::Void set_ConditionKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITION_SET_CONDITIONKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Type()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITION_GET_TYPE_OFFSET))(this);
		}

		::System::Void set_Values(::Il2CppArray<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITION_SET_VALUES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Type(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITION_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::System::String*>* get_Values()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITION_GET_VALUES_OFFSET))(this);
		}
	};
}
