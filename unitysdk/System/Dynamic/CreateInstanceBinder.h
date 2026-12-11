#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Dynamic/DynamicMetaObjectBinder.h"

namespace System::Dynamic { class DynamicMetaObject; }

#define SYSTEM_DYNAMIC_CREATEINSTANCEBINDER_BIND_OFFSET UNITYSDK_OFFSET(0x1456AEE0)
#define SYSTEM_DYNAMIC_CREATEINSTANCEBINDER_FALLBACKCREATEINSTANCE_1_OFFSET UNITYSDK_OFFSET(0x1456AF80)

namespace System::Dynamic
{
	inline static constexpr unsigned int CreateInstanceBinder_TypeDefinitionIndex = 54787;

	class CreateInstanceBinder : public ::System::Dynamic::DynamicMetaObjectBinder
	{
	public:
		::System::Dynamic::DynamicMetaObject* Bind(::System::Dynamic::DynamicMetaObject* A729875DF9D84702, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>* B16B01AD73B7A9C7)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::DynamicMetaObject*, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_CREATEINSTANCEBINDER_BIND_OFFSET))(this, A729875DF9D84702, B16B01AD73B7A9C7);
		}

		::System::Dynamic::DynamicMetaObject* FallbackCreateInstance_1(::System::Dynamic::DynamicMetaObject* A729875DF9D84702, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>* B16B01AD73B7A9C7)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::DynamicMetaObject*, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_CREATEINSTANCEBINDER_FALLBACKCREATEINSTANCE_1_OFFSET))(this, A729875DF9D84702, B16B01AD73B7A9C7);
		}
	};
}
