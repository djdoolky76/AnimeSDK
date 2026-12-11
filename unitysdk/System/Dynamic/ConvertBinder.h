#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Dynamic/DynamicMetaObjectBinder.h"

namespace System { class Type; }
namespace System::Dynamic { class DynamicMetaObject; }

#define SYSTEM_DYNAMIC_CONVERTBINDER_BIND_OFFSET UNITYSDK_OFFSET(0x145AC950)
#define SYSTEM_DYNAMIC_CONVERTBINDER_FALLBACKCONVERT_OFFSET UNITYSDK_OFFSET(0x1459C660)
#define SYSTEM_DYNAMIC_CONVERTBINDER_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x145AC940)

namespace System::Dynamic
{
	inline static constexpr unsigned int ConvertBinder_TypeDefinitionIndex = 55080;

	class ConvertBinder : public ::System::Dynamic::DynamicMetaObjectBinder
	{
	public:
		::System::Type* _Type_k__BackingField; // 0x18

		::System::Dynamic::DynamicMetaObject* FallbackConvert(::System::Dynamic::DynamicMetaObject* A729875DF9D84702)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::DynamicMetaObject*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_CONVERTBINDER_FALLBACKCONVERT_OFFSET))(this, A729875DF9D84702);
		}

		::System::Type* get_Type()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_CONVERTBINDER_GET_TYPE_OFFSET))(this);
		}

		::System::Dynamic::DynamicMetaObject* Bind(::System::Dynamic::DynamicMetaObject* A729875DF9D84702, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>* B16B01AD73B7A9C7)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::DynamicMetaObject*, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_CONVERTBINDER_BIND_OFFSET))(this, A729875DF9D84702, B16B01AD73B7A9C7);
		}
	};
}
