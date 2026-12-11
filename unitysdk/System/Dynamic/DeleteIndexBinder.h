#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Dynamic/DynamicMetaObjectBinder.h"

namespace System::Dynamic { class DynamicMetaObject; }

#define SYSTEM_DYNAMIC_DELETEINDEXBINDER_BIND_OFFSET UNITYSDK_OFFSET(0x145AD9B0)
#define SYSTEM_DYNAMIC_DELETEINDEXBINDER_FALLBACKDELETEINDEX_OFFSET UNITYSDK_OFFSET(0x1459CA40)

namespace System::Dynamic
{
	inline static constexpr unsigned int DeleteIndexBinder_TypeDefinitionIndex = 55090;

	class DeleteIndexBinder : public ::System::Dynamic::DynamicMetaObjectBinder
	{
	public:
		::System::Dynamic::DynamicMetaObject* FallbackDeleteIndex(::System::Dynamic::DynamicMetaObject* A729875DF9D84702, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>* B0EE48ABB95B61A1)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::DynamicMetaObject*, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DELETEINDEXBINDER_FALLBACKDELETEINDEX_OFFSET))(this, A729875DF9D84702, B0EE48ABB95B61A1);
		}

		::System::Dynamic::DynamicMetaObject* Bind(::System::Dynamic::DynamicMetaObject* A729875DF9D84702, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>* B16B01AD73B7A9C7)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::DynamicMetaObject*, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_DELETEINDEXBINDER_BIND_OFFSET))(this, A729875DF9D84702, B16B01AD73B7A9C7);
		}
	};
}
