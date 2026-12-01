#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BehaviorDesigner/Runtime/Tasks/Conditional.h"
#include "unitysdk/BehaviorDesigner/Runtime/Tasks/TaskStatus.h"

namespace BehaviorDesigner::Runtime { class SharedFloat; }

#define MOLEMOLE_FOLLOWERCHECKCD_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x13178790)
#define MOLEMOLE_FOLLOWERCHECKCD_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x131787D0)
#define MOLEMOLE_FOLLOWERCHECKCD__CTOR_OFFSET UNITYSDK_OFFSET(0x131788F0)
#define MOLEMOLE_FOLLOWERCHECKCD___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x13178980)
#define MOLEMOLE_FOLLOWERCHECKCD___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x13178A10)

namespace MoleMole
{
	inline static constexpr unsigned int FollowerCheckCD_TypeDefinitionIndex = 50541;

	class FollowerCheckCD : public ::BehaviorDesigner::Runtime::Tasks::Conditional
	{
	public:
		::BehaviorDesigner::Runtime::SharedFloat* CurrentCD; // 0x50
		::BehaviorDesigner::Runtime::SharedFloat* DefaultCD; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FOLLOWERCHECKCD__CTOR_OFFSET))(this);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FOLLOWERCHECKCD_ONAWAKE_OFFSET))(this);
		}

		::BehaviorDesigner::Runtime::Tasks::TaskStatus OnUpdate()
		{
			return ((::BehaviorDesigner::Runtime::Tasks::TaskStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FOLLOWERCHECKCD_ONUPDATE_OFFSET))(this);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FOLLOWERCHECKCD___BASE_ONAWAKE_OFFSET))(this);
		}

		::BehaviorDesigner::Runtime::Tasks::TaskStatus __base_OnUpdate()
		{
			return ((::BehaviorDesigner::Runtime::Tasks::TaskStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FOLLOWERCHECKCD___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
