#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/StateTreeCore/VirtualProxy_StateTreeTaskBase.h"

#define STATETREEGAMEPLAY_VIRTUALPROXY_STATETREEACTORTASKBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0F0400)

namespace StateTreeGameplay
{
	inline static constexpr unsigned int VirtualProxy_StateTreeActorTaskBase_TypeDefinitionIndex = 52140;

	class VirtualProxy_StateTreeActorTaskBase : public ::StateTreeCore::VirtualProxy_StateTreeTaskBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_VIRTUALPROXY_STATETREEACTORTASKBASE__CTOR_OFFSET))(this);
		}
	};
}
