#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Burst/SharedStatic_1.h"

#define UNITY_COLLECTIONS_ALLOCATORMANAGER_SHAREDSTATICS_TABLEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B42970)

namespace Unity::Collections
{
	inline static constexpr unsigned int AllocatorManager_SharedStatics_TableEntry_TypeDefinitionIndex = 59522;

	class AllocatorManager_SharedStatics_TableEntry : public ::System::Object
	{
	public:
		static ::Unity::Burst::SharedStatic_1<::System::Object*>* StaticGet_Ref()
		{
			return (::Unity::Burst::SharedStatic_1<::System::Object*>*)Il2CppClass::FromTypeDefinitionIndex(AllocatorManager_SharedStatics_TableEntry_TypeDefinitionIndex)->GetStaticField(0xA7F0, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_SHAREDSTATICS_TABLEENTRY__CCTOR_OFFSET))();
		}
	};
}
