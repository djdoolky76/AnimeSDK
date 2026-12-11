#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Dynamic/DynamicMetaObjectBinder.h"

namespace System { class String; }
namespace System::Dynamic { class DynamicMetaObject; }

#define SYSTEM_DYNAMIC_INVOKEMEMBERBINDER_BIND_OFFSET UNITYSDK_OFFSET(0x1458D8C0)
#define SYSTEM_DYNAMIC_INVOKEMEMBERBINDER_FALLBACKINVOKEMEMBER_1_OFFSET UNITYSDK_OFFSET(0x1458D960)
#define SYSTEM_DYNAMIC_INVOKEMEMBERBINDER_GET_IGNORECASE_OFFSET UNITYSDK_OFFSET(0x1458D8B0)
#define SYSTEM_DYNAMIC_INVOKEMEMBERBINDER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1458D8A0)

namespace System::Dynamic
{
	inline static constexpr unsigned int InvokeMemberBinder_TypeDefinitionIndex = 54936;

	class InvokeMemberBinder : public ::System::Dynamic::DynamicMetaObjectBinder
	{
	public:
		::System::String* _Name_k__BackingField; // 0x18
		::System::Boolean _IgnoreCase_k__BackingField; // 0x20

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_INVOKEMEMBERBINDER_GET_NAME_OFFSET))(this);
		}

		::System::Boolean get_IgnoreCase()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_INVOKEMEMBERBINDER_GET_IGNORECASE_OFFSET))(this);
		}

		::System::Dynamic::DynamicMetaObject* Bind(::System::Dynamic::DynamicMetaObject* A729875DF9D84702, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>* B16B01AD73B7A9C7)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::DynamicMetaObject*, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_INVOKEMEMBERBINDER_BIND_OFFSET))(this, A729875DF9D84702, B16B01AD73B7A9C7);
		}

		::System::Dynamic::DynamicMetaObject* FallbackInvokeMember_1(::System::Dynamic::DynamicMetaObject* A729875DF9D84702, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>* B16B01AD73B7A9C7)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::DynamicMetaObject*, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_INVOKEMEMBERBINDER_FALLBACKINVOKEMEMBER_1_OFFSET))(this, A729875DF9D84702, B16B01AD73B7A9C7);
		}
	};
}
