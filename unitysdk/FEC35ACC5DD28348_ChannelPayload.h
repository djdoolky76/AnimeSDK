#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FEC35ACC5DD28348_CHANNELPAYLOAD__CTOR_OFFSET UNITYSDK_OFFSET(0xCA02420)

inline static constexpr unsigned int FEC35ACC5DD28348_ChannelPayload_TypeDefinitionIndex = 15218;

class FEC35ACC5DD28348_ChannelPayload : public ::System::Object
{
public:
	::System::String* channel; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEC35ACC5DD28348_CHANNELPAYLOAD__CTOR_OFFSET))(this);
	}
};
