#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Exception; }

#define SYSTEM_IO_ERROR_GETENDOFFILE_OFFSET UNITYSDK_OFFSET(0x14327EE0)
#define SYSTEM_IO_ERROR_GETREADNOTSUPPORTED_OFFSET UNITYSDK_OFFSET(0x14327E00)
#define SYSTEM_IO_ERROR_GETSTREAMISCLOSED_OFFSET UNITYSDK_OFFSET(0x14327F70)
#define SYSTEM_IO_ERROR_GETWRITENOTSUPPORTED_OFFSET UNITYSDK_OFFSET(0x14327E70)

namespace System::IO
{
	inline static constexpr unsigned int Error_TypeDefinitionIndex = 43016;

	class Error : public ::System::Object
	{
	public:
		static ::System::Exception* GetReadNotSupported()
		{
			return ((::System::Exception*(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_ERROR_GETREADNOTSUPPORTED_OFFSET))();
		}

		static ::System::Exception* GetWriteNotSupported()
		{
			return ((::System::Exception*(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_ERROR_GETWRITENOTSUPPORTED_OFFSET))();
		}

		static ::System::Exception* GetEndOfFile()
		{
			return ((::System::Exception*(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_ERROR_GETENDOFFILE_OFFSET))();
		}

		static ::System::Exception* GetStreamIsClosed()
		{
			return ((::System::Exception*(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_ERROR_GETSTREAMISCLOSED_OFFSET))();
		}
	};
}
