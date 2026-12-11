#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MICROSOFT_WIN32_WIN32NATIVE_GETMESSAGE_OFFSET UNITYSDK_OFFSET(0x14247270)
#define MICROSOFT_WIN32_WIN32NATIVE_MAKEHRFROMERRORCODE_OFFSET UNITYSDK_OFFSET(0x14255090)

namespace Microsoft::Win32
{
	inline static constexpr unsigned int Win32Native_TypeDefinitionIndex = 42488;

	class Win32Native : public ::System::Object
	{
	public:
		static ::System::Int32 MakeHRFromErrorCode(::System::Int32 A24737F408AC5048)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_WIN32NATIVE_MAKEHRFROMERRORCODE_OFFSET))(A24737F408AC5048);
		}

		static ::System::String* GetMessage(::System::Int32 EBD6621559B306F5)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MICROSOFT_WIN32_WIN32NATIVE_GETMESSAGE_OFFSET))(EBD6621559B306F5);
		}
	};
}
