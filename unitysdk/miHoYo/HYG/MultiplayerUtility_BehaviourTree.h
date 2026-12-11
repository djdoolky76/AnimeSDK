#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class BtTreeAllDataNotify; }

#define MIHOYO_HYG_MULTIPLAYERUTILITY_BEHAVIOURTREE_SENDSNAPSHOTS_OFFSET UNITYSDK_OFFSET(0xB59D380)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MultiplayerUtility_BehaviourTree_TypeDefinitionIndex = 8018;

	class MultiplayerUtility_BehaviourTree : public ::System::Object
	{
	public:
		static ::System::Void SendSnapshots(::Proto::BtTreeAllDataNotify* BBABE30E1979CB9F)
		{
			return ((::System::Void(*)(::Proto::BtTreeAllDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERUTILITY_BEHAVIOURTREE_SENDSNAPSHOTS_OFFSET))(BBABE30E1979CB9F);
		}
	};
}
