#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/HoYoPass/HoYoPassSDK_ErrorCode.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER___C__DISPLAYCLASS37_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13EB1540)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER___C__DISPLAYCLASS37_0__OPENURLWITHLOGINSTATUS_B__1_OFFSET UNITYSDK_OFFSET(0x13EB32F0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER___C__DISPLAYCLASS37_0__OPENURLWITHLOGINSTATUS_G__OPENURLBYACTIONTYPE_0_OFFSET UNITYSDK_OFFSET(0x13EB1550)

namespace MiHoYo::SDK::HoYoPass
{
	inline static constexpr unsigned int LoginManager___c__DisplayClass37_0_TypeDefinitionIndex = 44151;

	class LoginManager___c__DisplayClass37_0 : public ::System::Object
	{
	public:
		::System::String* originalUrl; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* crossLoginQueries; // 0x18
		::System::Int32 actionType; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_LOGINMANAGER___C__DISPLAYCLASS37_0__CTOR_OFFSET))(this);
		}

		::System::Void _OpenUrlWithLoginStatus_g__OpenUrlByActionType_0(::System::String* B27483250D2AAB75)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_LOGINMANAGER___C__DISPLAYCLASS37_0__OPENURLWITHLOGINSTATUS_G__OPENURLBYACTIONTYPE_0_OFFSET))(this, B27483250D2AAB75);
		}

		::System::Void _OpenUrlWithLoginStatus_b__1(::MiHoYo::SDK::HoYoPass::HoYoPassSDK_ErrorCode B8B007D6F7F41854, ::System::String* A8A16187E7CD29A3)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK_ErrorCode, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOPASS_LOGINMANAGER___C__DISPLAYCLASS37_0__OPENURLWITHLOGINSTATUS_B__1_OFFSET))(this, B8B007D6F7F41854, A8A16187E7CD29A3);
		}
	};
}
