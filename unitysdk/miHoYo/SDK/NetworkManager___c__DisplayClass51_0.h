#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class NetworkManager; }
namespace MiHoYo::SDK { class NetworkResponseModel; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_NETWORKMANAGER___C__DISPLAYCLASS51_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13DA9BC0)
#define MIHOYO_SDK_NETWORKMANAGER___C__DISPLAYCLASS51_0__GETREQUEST_B__0_OFFSET UNITYSDK_OFFSET(0x13DAE1D0)
#define MIHOYO_SDK_NETWORKMANAGER___C__DISPLAYCLASS51_0__GETREQUEST_B__1_OFFSET UNITYSDK_OFFSET(0x13DAE220)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int NetworkManager___c__DisplayClass51_0_TypeDefinitionIndex = 43644;

	class NetworkManager___c__DisplayClass51_0 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::NetworkManager* __4__this; // 0x10
		::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* callback; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER___C__DISPLAYCLASS51_0__CTOR_OFFSET))(this);
		}

		::System::Void _GetRequest_b__0(::System::String* EE796DED5AB247FA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER___C__DISPLAYCLASS51_0__GETREQUEST_B__0_OFFSET))(this, EE796DED5AB247FA);
		}

		::System::Void _GetRequest_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER___C__DISPLAYCLASS51_0__GETREQUEST_B__1_OFFSET))(this);
		}
	};
}
