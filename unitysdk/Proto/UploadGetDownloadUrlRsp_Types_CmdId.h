#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UploadGetDownloadUrlRsp_Types_CmdId_TypeDefinitionIndex = 29089;

	enum class UploadGetDownloadUrlRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10104,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
