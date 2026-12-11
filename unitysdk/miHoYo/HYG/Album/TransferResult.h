#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_ALBUM_TRANSFERRESULT_GET_ISREMOTENOTFOUND_OFFSET UNITYSDK_OFFSET(0xCD427F0)
#define MIHOYO_HYG_ALBUM_TRANSFERRESULT_ISNONRETRYABLESTATUS_OFFSET UNITYSDK_OFFSET(0xCD42720)
#define MIHOYO_HYG_ALBUM_TRANSFERRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0xCD427E0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int TransferResult_TypeDefinitionIndex = 16147;

	class TransferResult : public ::System::Object
	{
	public:
		// static const ::System::Int32 HttpStatusNotFound = 0x194; // 0x0
		// static const ::System::Int32 HttpStatusRequestTimeout = 0x198; // 0x0
		// static const ::System::Int32 HttpStatusTooManyRequests = 0x1AD; // 0x0
		::Il2CppArray<::System::Byte>* Data; // 0x10
		::System::String* LocalPath; // 0x18
		::System::String* RemoteUrl; // 0x20
		::System::String* ErrorMessage; // 0x28
		::System::UInt32 TaskId; // 0x30
		::System::Int32 HttpStatusCode; // 0x34
		::System::Boolean Success; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_TRANSFERRESULT__CTOR_OFFSET))(this);
		}

		static ::System::Boolean IsNonRetryableStatus(::System::Int64 E8EEB8AA90CA3A37)
		{
			return ((::System::Boolean(*)(::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_TRANSFERRESULT_ISNONRETRYABLESTATUS_OFFSET))(E8EEB8AA90CA3A37);
		}

		::System::Boolean get_IsRemoteNotFound()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_TRANSFERRESULT_GET_ISREMOTENOTFOUND_OFFSET))(this);
		}
	};
}
