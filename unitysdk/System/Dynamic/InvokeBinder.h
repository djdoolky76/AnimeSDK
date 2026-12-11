#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Dynamic/DynamicMetaObjectBinder.h"

namespace System::Dynamic { class DynamicMetaObject; }

#define SYSTEM_DYNAMIC_INVOKEBINDER_BIND_OFFSET UNITYSDK_OFFSET(0x1459BDA0)
#define SYSTEM_DYNAMIC_INVOKEBINDER_FALLBACKINVOKE_OFFSET UNITYSDK_OFFSET(0x1459BD70)

namespace System::Dynamic
{
	inline static constexpr unsigned int InvokeBinder_TypeDefinitionIndex = 54990;

	class InvokeBinder : public ::System::Dynamic::DynamicMetaObjectBinder
	{
	public:
		::System::Dynamic::DynamicMetaObject* FallbackInvoke(::System::Dynamic::DynamicMetaObject* A729875DF9D84702, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>* B16B01AD73B7A9C7)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::DynamicMetaObject*, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_INVOKEBINDER_FALLBACKINVOKE_OFFSET))(this, A729875DF9D84702, B16B01AD73B7A9C7);
		}

		::System::Dynamic::DynamicMetaObject* Bind(::System::Dynamic::DynamicMetaObject* A729875DF9D84702, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>* B16B01AD73B7A9C7)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::DynamicMetaObject*, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_INVOKEBINDER_BIND_OFFSET))(this, A729875DF9D84702, B16B01AD73B7A9C7);
		}
	};
}
