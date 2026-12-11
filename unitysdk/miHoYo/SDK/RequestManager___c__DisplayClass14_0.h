#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class NetworkResponseModelEx; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_REQUESTMANAGER___C__DISPLAYCLASS14_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13DBAD00)
#define MIHOYO_SDK_REQUESTMANAGER___C__DISPLAYCLASS14_0__LOGINBYACCOUNT_B__0_OFFSET UNITYSDK_OFFSET(0x13DBE7D0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int RequestManager___c__DisplayClass14_0_TypeDefinitionIndex = 43709;

	class RequestManager___c__DisplayClass14_0 : public ::System::Object
	{
	public:
		::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>* callback; // 0x10
		::System::String* account; // 0x18
		::System::String* url; // 0x20
		::System::String* password; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER___C__DISPLAYCLASS14_0__CTOR_OFFSET))(this);
		}

		::System::Void _LoginByAccount_b__0(::System::Int32 A315CCB7B9A70099, ::System::String* FCABE821E58CF4CD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER___C__DISPLAYCLASS14_0__LOGINBYACCOUNT_B__0_OFFSET))(this, A315CCB7B9A70099, FCABE821E58CF4CD);
		}
	};
}
