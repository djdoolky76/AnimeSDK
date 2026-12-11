#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Exception; }
namespace System { class String; }

#define SYSTEM_IO_WIN32MARSHAL_GETEXCEPTIONFORLASTWIN32ERROR_OFFSET UNITYSDK_OFFSET(0x141912E0)
#define SYSTEM_IO_WIN32MARSHAL_GETEXCEPTIONFORWIN32ERROR_OFFSET UNITYSDK_OFFSET(0x14191340)
#define SYSTEM_IO_WIN32MARSHAL_GETMESSAGE_OFFSET UNITYSDK_OFFSET(0x141912D0)
#define SYSTEM_IO_WIN32MARSHAL_MAKEHRFROMERRORCODE_OFFSET UNITYSDK_OFFSET(0x141912B0)
#define SYSTEM_IO_WIN32MARSHAL_TRYMAKEWIN32ERRORCODEFROMHR_OFFSET UNITYSDK_OFFSET(0x14191A00)

namespace System::IO
{
	inline static constexpr unsigned int Win32Marshal_TypeDefinitionIndex = 41959;

	class Win32Marshal : public ::System::Object
	{
	public:
		static ::System::Int32 MakeHRFromErrorCode(::System::Int32 A24737F408AC5048)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_WIN32MARSHAL_MAKEHRFROMERRORCODE_OFFSET))(A24737F408AC5048);
		}

		static ::System::String* GetMessage(::System::Int32 A24737F408AC5048)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_WIN32MARSHAL_GETMESSAGE_OFFSET))(A24737F408AC5048);
		}

		static ::System::Exception* GetExceptionForLastWin32Error(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Exception*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_WIN32MARSHAL_GETEXCEPTIONFORLASTWIN32ERROR_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Int32 TryMakeWin32ErrorCodeFromHR(::System::Int32 EBD6621559B306F5)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_WIN32MARSHAL_TRYMAKEWIN32ERRORCODEFROMHR_OFFSET))(EBD6621559B306F5);
		}

		static ::System::Exception* GetExceptionForWin32Error(::System::Int32 A24737F408AC5048, ::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Exception*(*)(::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_WIN32MARSHAL_GETEXCEPTIONFORWIN32ERROR_OFFSET))(A24737F408AC5048, F3750C4E81B54C2E);
		}
	};
}
