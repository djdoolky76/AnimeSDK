#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::RuntimeDependencies { class CreateInstanceContext; }

#define AMAZON_RUNTIMEDEPENDENCIES_BASERUNTIMEDEPENDENCYREGISTRY___C__DISPLAYCLASS3_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD5C3410)
#define AMAZON_RUNTIMEDEPENDENCIES_BASERUNTIMEDEPENDENCYREGISTRY___C__DISPLAYCLASS3_0__REGISTERINSTANCE_B__0_OFFSET UNITYSDK_OFFSET(0xD5C3500)

namespace Amazon::RuntimeDependencies
{
	inline static constexpr unsigned int BaseRuntimeDependencyRegistry___c__DisplayClass3_0_TypeDefinitionIndex = 41165;

	class BaseRuntimeDependencyRegistry___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::System::Object* instance; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_BASERUNTIMEDEPENDENCYREGISTRY___C__DISPLAYCLASS3_0__CTOR_OFFSET))(this);
		}

		::System::Object* _RegisterInstance_b__0(::Amazon::RuntimeDependencies::CreateInstanceContext* EFF8DE3240CAF48C)
		{
			return ((::System::Object*(*)(::PVOID, ::Amazon::RuntimeDependencies::CreateInstanceContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_BASERUNTIMEDEPENDENCYREGISTRY___C__DISPLAYCLASS3_0__REGISTERINSTANCE_B__0_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
