#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/MemoryStream.h"

#define SYSTEM_NET_FTPWEBRESPONSE_EMPTYSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0x14A9EF80)

namespace System::Net
{
	inline static constexpr unsigned int FtpWebResponse_EmptyStream_TypeDefinitionIndex = 50373;

	class FtpWebResponse_EmptyStream : public ::System::IO::MemoryStream
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBRESPONSE_EMPTYSTREAM__CTOR_OFFSET))(this);
		}
	};
}
