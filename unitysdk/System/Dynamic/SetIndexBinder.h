#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Dynamic/DynamicMetaObjectBinder.h"

namespace System::Dynamic { class DynamicMetaObject; }

#define SYSTEM_DYNAMIC_SETINDEXBINDER_BIND_OFFSET UNITYSDK_OFFSET(0x145DE140)
#define SYSTEM_DYNAMIC_SETINDEXBINDER_FALLBACKSETINDEX_OFFSET UNITYSDK_OFFSET(0x1459C200)

namespace System::Dynamic
{
	inline static constexpr unsigned int SetIndexBinder_TypeDefinitionIndex = 55264;

	class SetIndexBinder : public ::System::Dynamic::DynamicMetaObjectBinder
	{
	public:
		::System::Dynamic::DynamicMetaObject* Bind(::System::Dynamic::DynamicMetaObject* A729875DF9D84702, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>* B16B01AD73B7A9C7)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::DynamicMetaObject*, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_SETINDEXBINDER_BIND_OFFSET))(this, A729875DF9D84702, B16B01AD73B7A9C7);
		}

		::System::Dynamic::DynamicMetaObject* FallbackSetIndex(::System::Dynamic::DynamicMetaObject* A729875DF9D84702, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>* B0EE48ABB95B61A1, ::System::Dynamic::DynamicMetaObject* E195662459BB85EA)
		{
			return ((::System::Dynamic::DynamicMetaObject*(*)(::PVOID, ::System::Dynamic::DynamicMetaObject*, ::Il2CppArray<::System::Dynamic::DynamicMetaObject*>*, ::System::Dynamic::DynamicMetaObject*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_SETINDEXBINDER_FALLBACKSETINDEX_OFFSET))(this, A729875DF9D84702, B0EE48ABB95B61A1, E195662459BB85EA);
		}
	};
}
