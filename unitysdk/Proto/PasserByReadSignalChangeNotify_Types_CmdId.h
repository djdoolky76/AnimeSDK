#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PasserByReadSignalChangeNotify_Types_CmdId_TypeDefinitionIndex = 37019;

	enum class PasserByReadSignalChangeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5278,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
