#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class NetworkResponseModel; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_REQUESTMANAGER___C__DISPLAYCLASS6_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13DBC1D0)
#define MIHOYO_SDK_REQUESTMANAGER___C__DISPLAYCLASS6_0__GETMAILVERIFYCODE_B__0_OFFSET UNITYSDK_OFFSET(0x13DBDE60)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int RequestManager___c__DisplayClass6_0_TypeDefinitionIndex = 43706;

	class RequestManager___c__DisplayClass6_0 : public ::System::Object
	{
	public:
		::System::String* actionType; // 0x10
		::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* callback; // 0x18
		::System::String* url; // 0x20
		::System::String* actionTicket; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER___C__DISPLAYCLASS6_0__CTOR_OFFSET))(this);
		}

		::System::Void _GetMailVerifyCode_b__0(::System::Int32 A315CCB7B9A70099, ::System::String* FCABE821E58CF4CD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER___C__DISPLAYCLASS6_0__GETMAILVERIFYCODE_B__0_OFFSET))(this, A315CCB7B9A70099, FCABE821E58CF4CD);
		}
	};
}
