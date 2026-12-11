#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Dynamic/DynamicMetaObjectBinder.h"

namespace System { class String; }
namespace System::Dynamic { class DynamicMetaObject; }

#define SYSTEM_DYNAMIC_DELETEMEMBERBINDER_BIND_OFFSET UNITYSDK_OFFSET(0x1458F520)
#define SYSTEM_DYNAMIC_DELETEMEMBERBINDER_FALLBACKDELETEMEMBER_OFFSET UNITYSDK_OFFSET(0x1458F5D0)
#define SYSTEM_DYNAMIC_DELETEMEMBERBINDER_GET_IGNORECASE_OFFSET UNITYSDK_OFFSET(0x1458F5B0)
#define SYSTEM_DYNAMIC_DELETEMEMBERBINDER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1458F5C0)

namespace System::Dynamic
{
	inline static constexpr unsigned int DeleteMemberBinder_TypeDefinitionIndex = 54950;

	class DeleteMemberBinder : public ::System::Dynamic::DynamicMetaObjectBinder
	{
	public:
		::System::String* _Name_k__BackingField; // 0x18
		::System::Boolean _IgnoreCase_k__BackingField; // 0x20

		::System::Dynamic::DynamicMetaObject* Bind(::System::Dynamic::DynamicMetaObject* A729875DF9D84702, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>* B16B01AD73B7A9C7)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::DynamicMetaObject*, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DELETEMEMBERBINDER_BIND_OFFSET))(this, A729875DF9D84702, B16B01AD73B7A9C7);
		}

		::System::Boolean get_IgnoreCase()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DELETEMEMBERBINDER_GET_IGNORECASE_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DELETEMEMBERBINDER_GET_NAME_OFFSET))(this);
		}

		::System::Dynamic::DynamicMetaObject* FallbackDeleteMember(::System::Dynamic::DynamicMetaObject* A729875DF9D84702)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::DynamicMetaObject*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DELETEMEMBERBINDER_FALLBACKDELETEMEMBER_OFFSET))(this, A729875DF9D84702);
		}
	};
}
