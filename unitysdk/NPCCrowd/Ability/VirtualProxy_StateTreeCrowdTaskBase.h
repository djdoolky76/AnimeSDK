#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/StateTreeCore/VirtualProxy_StateTreeTaskBase.h"

#define NPCCROWD_ABILITY_VIRTUALPROXY_STATETREECROWDTASKBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x13673260)

namespace NPCCrowd::Ability
{
	inline static constexpr unsigned int VirtualProxy_StateTreeCrowdTaskBase_TypeDefinitionIndex = 75530;

	class VirtualProxy_StateTreeCrowdTaskBase : public ::StateTreeCore::VirtualProxy_StateTreeTaskBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_VIRTUALPROXY_STATETREECROWDTASKBASE__CTOR_OFFSET))(this);
		}
	};
}
