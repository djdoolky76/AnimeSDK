#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITY_COLLECTIONS_ALLOCATORMANAGER_MANAGED__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B429B0)

namespace Unity::Collections
{
	inline static constexpr unsigned int AllocatorManager_Managed_TypeDefinitionIndex = 59524;

	class AllocatorManager_Managed : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Object*>** StaticGet_TryFunctionDelegates()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(AllocatorManager_Managed_TypeDefinitionIndex)->GetStaticField(0x278D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_MANAGED__CCTOR_OFFSET))();
		}
	};
}
