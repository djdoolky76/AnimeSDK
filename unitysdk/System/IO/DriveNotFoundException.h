#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/IOException.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_IO_DRIVENOTFOUNDEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14228500)
#define SYSTEM_IO_DRIVENOTFOUNDEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14228580)
#define SYSTEM_IO_DRIVENOTFOUNDEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x142284B0)

namespace System::IO
{
	inline static constexpr unsigned int DriveNotFoundException_TypeDefinitionIndex = 42320;

	class DriveNotFoundException : public ::System::IO::IOException
	{
	public:
		::System::Void _ctor(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_IO_DRIVENOTFOUNDEXCEPTION__CTOR_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_DRIVENOTFOUNDEXCEPTION__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_DRIVENOTFOUNDEXCEPTION__CTOR_2_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
