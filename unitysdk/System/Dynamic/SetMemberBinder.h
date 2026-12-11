#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Dynamic/DynamicMetaObjectBinder.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Dynamic { class DynamicMetaObject; }

#define SYSTEM_DYNAMIC_SETMEMBERBINDER_BIND_OFFSET UNITYSDK_OFFSET(0x1455A670)
#define SYSTEM_DYNAMIC_SETMEMBERBINDER_FALLBACKSETMEMBER_1_OFFSET UNITYSDK_OFFSET(0x1455A880)
#define SYSTEM_DYNAMIC_SETMEMBERBINDER_GET_IGNORECASE_OFFSET UNITYSDK_OFFSET(0x1455A8B0)
#define SYSTEM_DYNAMIC_SETMEMBERBINDER_GET_ISSTANDARDBINDER_OFFSET UNITYSDK_OFFSET(0x1455A860)
#define SYSTEM_DYNAMIC_SETMEMBERBINDER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1455A760)
#define SYSTEM_DYNAMIC_SETMEMBERBINDER_GET_RETURNTYPE_OFFSET UNITYSDK_OFFSET(0x1455A870)
#define SYSTEM_DYNAMIC_SETMEMBERBINDER__CTOR_OFFSET UNITYSDK_OFFSET(0x1455A770)

namespace System::Dynamic
{
	inline static constexpr unsigned int SetMemberBinder_TypeDefinitionIndex = 54679;

	class SetMemberBinder : public ::System::Dynamic::DynamicMetaObjectBinder
	{
	public:
		::System::String* _Name_k__BackingField; // 0x18
		::System::Boolean _IgnoreCase_k__BackingField; // 0x20

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::System::Boolean AB4F8487C7E67063)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_SETMEMBERBINDER__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, AB4F8487C7E67063);
		}

		::System::Dynamic::DynamicMetaObject* Bind(::System::Dynamic::DynamicMetaObject* A729875DF9D84702, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>* B16B01AD73B7A9C7)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::DynamicMetaObject*, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_SETMEMBERBINDER_BIND_OFFSET))(this, A729875DF9D84702, B16B01AD73B7A9C7);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_SETMEMBERBINDER_GET_NAME_OFFSET))(this);
		}

		::System::Boolean get_IsStandardBinder()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_SETMEMBERBINDER_GET_ISSTANDARDBINDER_OFFSET))(this);
		}

		::System::Type* get_ReturnType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_SETMEMBERBINDER_GET_RETURNTYPE_OFFSET))(this);
		}

		::System::Dynamic::DynamicMetaObject* FallbackSetMember_1(::System::Dynamic::DynamicMetaObject* A729875DF9D84702, ::System::Dynamic::DynamicMetaObject* E195662459BB85EA)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::DynamicMetaObject*, ::System::Dynamic::DynamicMetaObject*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_SETMEMBERBINDER_FALLBACKSETMEMBER_1_OFFSET))(this, A729875DF9D84702, E195662459BB85EA);
		}

		::System::Boolean get_IgnoreCase()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_SETMEMBERBINDER_GET_IGNORECASE_OFFSET))(this);
		}
	};
}
