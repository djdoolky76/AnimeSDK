#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class PlayerSyncData; }

#define PROTO_EXTENSIONS_ISLOCALPLAYER_OFFSET UNITYSDK_OFFSET(0x88DB5F0)

namespace Proto
{
	inline static constexpr unsigned int Extensions_TypeDefinitionIndex = 19618;

	class Extensions : public ::System::Object
	{
	public:
		static ::System::Boolean IsLocalPlayer(::Proto::PlayerSyncData* A8BA3DF72DCA74F3)
		{
			return ((::System::Boolean(*)(::Proto::PlayerSyncData*))((::PBYTE)hIl2Cpp + PROTO_EXTENSIONS_ISLOCALPLAYER_OFFSET))(A8BA3DF72DCA74F3);
		}
	};
}
