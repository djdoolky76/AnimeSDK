#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/StateTreeCore/VirtualProxy_StateTreeTaskBase.h"

#define STATETREEGAMEPLAY_VIRTUALPROXY_STATETREECOMMONTASKBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x20796A30)

namespace StateTreeGameplay
{
	inline static constexpr unsigned int VirtualProxy_StateTreeCommonTaskBase_TypeDefinitionIndex = 70724;

	class VirtualProxy_StateTreeCommonTaskBase : public ::StateTreeCore::VirtualProxy_StateTreeTaskBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALPROXY_STATETREECOMMONTASKBASE__CTOR_OFFSET))(this);
		}
	};
}
