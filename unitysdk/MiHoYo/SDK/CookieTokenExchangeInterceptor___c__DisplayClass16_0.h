#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class MiHoYoSDKWebViewManager; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR___C__DISPLAYCLASS16_0__CTOR_OFFSET UNITYSDK_OFFSET(0x202FDC10)
#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR___C__DISPLAYCLASS16_0__ONFETCHRESULT_B__0_OFFSET UNITYSDK_OFFSET(0x202FDC20)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int CookieTokenExchangeInterceptor___c__DisplayClass16_0_TypeDefinitionIndex = 36558;

	class CookieTokenExchangeInterceptor___c__DisplayClass16_0 : public ::System::Object
	{
	public:
		::System::String* strCookieToken; // 0x10
		::System::String* strUrl; // 0x18
		::System::String* strMid; // 0x20
		::System::Action_1<::System::String*>* next; // 0x28
		::MiHoYo::SDK::MiHoYoSDKWebViewManager* manager; // 0x30
		::System::String* strMatchedApex; // 0x38
		::System::String* strUid; // 0x40
		::System::Int32 nRet; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR___C__DISPLAYCLASS16_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnFetchResult_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR___C__DISPLAYCLASS16_0__ONFETCHRESULT_B__0_OFFSET))(this);
		}
	};
}
