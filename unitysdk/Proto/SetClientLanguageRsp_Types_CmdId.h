#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SetClientLanguageRsp_Types_CmdId_TypeDefinitionIndex = 40240;

	enum class SetClientLanguageRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 15,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
