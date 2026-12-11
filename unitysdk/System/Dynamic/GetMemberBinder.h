#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Dynamic/DynamicMetaObjectBinder.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Dynamic { class DynamicMetaObject; }

#define SYSTEM_DYNAMIC_GETMEMBERBINDER_BIND_OFFSET UNITYSDK_OFFSET(0x1459AD80)
#define SYSTEM_DYNAMIC_GETMEMBERBINDER_FALLBACKGETMEMBER_OFFSET UNITYSDK_OFFSET(0x1459AD60)
#define SYSTEM_DYNAMIC_GETMEMBERBINDER_GET_IGNORECASE_OFFSET UNITYSDK_OFFSET(0x1459AD50)
#define SYSTEM_DYNAMIC_GETMEMBERBINDER_GET_ISSTANDARDBINDER_OFFSET UNITYSDK_OFFSET(0x1459AE10)
#define SYSTEM_DYNAMIC_GETMEMBERBINDER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1459AE20)
#define SYSTEM_DYNAMIC_GETMEMBERBINDER_GET_RETURNTYPE_OFFSET UNITYSDK_OFFSET(0x1459AE30)
#define SYSTEM_DYNAMIC_GETMEMBERBINDER__CTOR_OFFSET UNITYSDK_OFFSET(0x1459ACA0)

namespace System::Dynamic
{
	inline static constexpr unsigned int GetMemberBinder_TypeDefinitionIndex = 54979;

	class GetMemberBinder : public ::System::Dynamic::DynamicMetaObjectBinder
	{
	public:
		::System::String* _Name_k__BackingField; // 0x18
		::System::Boolean _IgnoreCase_k__BackingField; // 0x20

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::System::Boolean AB4F8487C7E67063)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_GETMEMBERBINDER__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, AB4F8487C7E67063);
		}

		::System::Boolean get_IgnoreCase()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_GETMEMBERBINDER_GET_IGNORECASE_OFFSET))(this);
		}

		::System::Dynamic::DynamicMetaObject* FallbackGetMember(::System::Dynamic::DynamicMetaObject* A729875DF9D84702)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::DynamicMetaObject*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_GETMEMBERBINDER_FALLBACKGETMEMBER_OFFSET))(this, A729875DF9D84702);
		}

		::System::Dynamic::DynamicMetaObject* Bind(::System::Dynamic::DynamicMetaObject* A729875DF9D84702, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>* B16B01AD73B7A9C7)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::DynamicMetaObject*, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_GETMEMBERBINDER_BIND_OFFSET))(this, A729875DF9D84702, B16B01AD73B7A9C7);
		}

		::System::Boolean get_IsStandardBinder()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_GETMEMBERBINDER_GET_ISSTANDARDBINDER_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_GETMEMBERBINDER_GET_NAME_OFFSET))(this);
		}

		::System::Type* get_ReturnType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_GETMEMBERBINDER_GET_RETURNTYPE_OFFSET))(this);
		}
	};
}
