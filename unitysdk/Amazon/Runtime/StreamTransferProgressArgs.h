#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace System { class String; }

#define AMAZON_RUNTIME_STREAMTRANSFERPROGRESSARGS_GET_INCREMENTTRANSFERRED_OFFSET UNITYSDK_OFFSET(0xD5C39F0)
#define AMAZON_RUNTIME_STREAMTRANSFERPROGRESSARGS_GET_PERCENTDONE_OFFSET UNITYSDK_OFFSET(0xD5C39E0)
#define AMAZON_RUNTIME_STREAMTRANSFERPROGRESSARGS_GET_TOTALBYTES_OFFSET UNITYSDK_OFFSET(0xD5C39C0)
#define AMAZON_RUNTIME_STREAMTRANSFERPROGRESSARGS_GET_TRANSFERREDBYTES_OFFSET UNITYSDK_OFFSET(0xD5C39D0)
#define AMAZON_RUNTIME_STREAMTRANSFERPROGRESSARGS_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD5C3A00)
#define AMAZON_RUNTIME_STREAMTRANSFERPROGRESSARGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD587BE0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int StreamTransferProgressArgs_TypeDefinitionIndex = 41168;

	class StreamTransferProgressArgs : public ::System::EventArgs
	{
	public:
		::System::Int64 _transferred; // 0x10
		::System::Int64 _total; // 0x18
		::System::Int64 _incrementTransferred; // 0x20

		::System::Void _ctor(::System::Int64 B2869848CA769E7E, ::System::Int64 E5528F6C8ED6D6EF, ::System::Int64 EE7D43BC5EA4C344)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STREAMTRANSFERPROGRESSARGS__CTOR_OFFSET))(this, B2869848CA769E7E, E5528F6C8ED6D6EF, EE7D43BC5EA4C344);
		}

		::System::Int64 get_TotalBytes()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STREAMTRANSFERPROGRESSARGS_GET_TOTALBYTES_OFFSET))(this);
		}

		::System::Int64 get_TransferredBytes()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STREAMTRANSFERPROGRESSARGS_GET_TRANSFERREDBYTES_OFFSET))(this);
		}

		::System::Int32 get_PercentDone()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STREAMTRANSFERPROGRESSARGS_GET_PERCENTDONE_OFFSET))(this);
		}

		::System::Int64 get_IncrementTransferred()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STREAMTRANSFERPROGRESSARGS_GET_INCREMENTTRANSFERRED_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STREAMTRANSFERPROGRESSARGS_TOSTRING_OFFSET))(this);
		}
	};
}
