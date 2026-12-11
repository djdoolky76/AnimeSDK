#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ChatChannelGroupType.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ChatChannelGroupInfo; }

#define CHATDATA_BDB3F47394CAF00C_BFAD0D8AA984AD34_OFFSET UNITYSDK_OFFSET(0xA188060)
#define CHATDATA_BDB3F47394CAF00C_F4438F7FF9AC7B74_OFFSET UNITYSDK_OFFSET(0xA188030)
#define CHATDATA_BDB3F47394CAF00C__CTOR_OFFSET UNITYSDK_OFFSET(0xA184590)

inline static constexpr unsigned int ChatData_BDB3F47394CAF00C_TypeDefinitionIndex = 24008;

class ChatData_BDB3F47394CAF00C : public ::System::Object
{
public:
	::Proto::ChatChannelGroupType F528D9C05BB23119; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_BDB3F47394CAF00C__CTOR_OFFSET))(this);
	}

	::System::Boolean F4438F7FF9AC7B74(::Proto::ChatChannelGroupInfo* EFF8E71D90A1BC5E)
	{
		return ((::System::Boolean(*)(::PVOID, ::Proto::ChatChannelGroupInfo*))((::PBYTE)hIl2Cpp + CHATDATA_BDB3F47394CAF00C_F4438F7FF9AC7B74_OFFSET))(this, EFF8E71D90A1BC5E);
	}

	::System::Boolean BFAD0D8AA984AD34(::Proto::ChatChannelGroupInfo* EFF8E71D90A1BC5E)
	{
		return ((::System::Boolean(*)(::PVOID, ::Proto::ChatChannelGroupInfo*))((::PBYTE)hIl2Cpp + CHATDATA_BDB3F47394CAF00C_BFAD0D8AA984AD34_OFFSET))(this, EFF8E71D90A1BC5E);
	}
};
