#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class BiliBiliDelegate_AntiAddictionCallback; }
namespace MiHoYo::SDK { class BiliBiliDelegate_InitCallback; }
namespace MiHoYo::SDK { class BiliBiliDelegate_LoginCallback; }
namespace MiHoYo::SDK { class BiliBiliDelegate_PayCallback; }
namespace MiHoYo::SDK { class MiHoYoSDKBiliBiliInterface_WNDENUMPROC; }
namespace System { class String; }

#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_ENUMWINDOWS_OFFSET UNITYSDK_OFFSET(0x8539020)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_GETPARENT_OFFSET UNITYSDK_OFFSET(0x8538BF0)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_GETPROCESSWND_OFFSET UNITYSDK_OFFSET(0x8538DD0)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_GETWINDOWTHREADPROCESSID_OFFSET UNITYSDK_OFFSET(0x85390F0)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_ISWINDOWVISIBLE_OFFSET UNITYSDK_OFFSET(0x8539170)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKINIT_OFFSET UNITYSDK_OFFSET(0x8538B20)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKLOGIN_OFFSET UNITYSDK_OFFSET(0x8538D50)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKLOGOUT_OFFSET UNITYSDK_OFFSET(0x8539260)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKPAY_OFFSET UNITYSDK_OFFSET(0x8538CB0)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKSTARTHEARTBEAT_OFFSET UNITYSDK_OFFSET(0x8539350)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKUNINIT_OFFSET UNITYSDK_OFFSET(0x85392E0)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SETLASTERROR_OFFSET UNITYSDK_OFFSET(0x85391F0)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_WINDOWPROCCESS_OFFSET UNITYSDK_OFFSET(0x8538870)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE__CCTOR_OFFSET UNITYSDK_OFFSET(0x85393D0)
#define MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE__CTOR_OFFSET UNITYSDK_OFFSET(0x85392D0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int MiHoYoSDKBiliBiliInterface_TypeDefinitionIndex = 47050;

	class MiHoYoSDKBiliBiliInterface : public ::System::Object
	{
	public:
		static ::System::IntPtr* StaticGet_ptrWnd()
		{
			return (::System::IntPtr*)Il2CppClass::FromTypeDefinitionIndex(MiHoYoSDKBiliBiliInterface_TypeDefinitionIndex)->GetStaticField(0x730, 1);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE__CCTOR_OFFSET))();
		}

		static ::System::Int32 SDKInit(::System::String* AC1A4D019B441AC8, ::System::IntPtr A2D3E9724065530B, ::System::Boolean F6E3893D78361A30, ::System::Boolean B42B0E04898D75C6, ::MiHoYo::SDK::BiliBiliDelegate_InitCallback* E72EDA4EF58A5DCB)
		{
			return ((::System::Int32(*)(::System::String*, ::System::IntPtr, ::System::Boolean, ::System::Boolean, ::MiHoYo::SDK::BiliBiliDelegate_InitCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKINIT_OFFSET))(AC1A4D019B441AC8, A2D3E9724065530B, F6E3893D78361A30, B42B0E04898D75C6, E72EDA4EF58A5DCB);
		}

		static ::System::IntPtr GetParent(::System::IntPtr A34F908D15B38A5C)
		{
			return ((::System::IntPtr(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_GETPARENT_OFFSET))(A34F908D15B38A5C);
		}

		static ::System::Int32 SDKPay(::System::String* B3024CD6CFE45067, ::MiHoYo::SDK::BiliBiliDelegate_PayCallback* E72EDA4EF58A5DCB)
		{
			return ((::System::Int32(*)(::System::String*, ::MiHoYo::SDK::BiliBiliDelegate_PayCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKPAY_OFFSET))(B3024CD6CFE45067, E72EDA4EF58A5DCB);
		}

		static ::System::Int32 SDKLogin(::MiHoYo::SDK::BiliBiliDelegate_LoginCallback* E72EDA4EF58A5DCB)
		{
			return ((::System::Int32(*)(::MiHoYo::SDK::BiliBiliDelegate_LoginCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKLOGIN_OFFSET))(E72EDA4EF58A5DCB);
		}

		static ::System::IntPtr GetProcessWnd()
		{
			return ((::System::IntPtr(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_GETPROCESSWND_OFFSET))();
		}

		static ::System::Boolean WindowProccess(::System::IntPtr A0209991B62AF00E, ::System::UInt32 E3AA9138CFC8ACEF)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_WINDOWPROCCESS_OFFSET))(A0209991B62AF00E, E3AA9138CFC8ACEF);
		}

		static ::System::Int32 SDKLogout()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKLOGOUT_OFFSET))();
		}

		static ::System::Void SetLastError(::System::UInt32 EE78396E47F3AF98)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SETLASTERROR_OFFSET))(EE78396E47F3AF98);
		}

		static ::System::Int32 SDKUnInit()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKUNINIT_OFFSET))();
		}

		static ::System::Int32 SDKStartHeartbeat(::MiHoYo::SDK::BiliBiliDelegate_AntiAddictionCallback* E72EDA4EF58A5DCB)
		{
			return ((::System::Int32(*)(::MiHoYo::SDK::BiliBiliDelegate_AntiAddictionCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_SDKSTARTHEARTBEAT_OFFSET))(E72EDA4EF58A5DCB);
		}

		static ::System::Boolean EnumWindows(::MiHoYo::SDK::MiHoYoSDKBiliBiliInterface_WNDENUMPROC* B1084BF495EA4F9A, ::System::UInt32 E3AA9138CFC8ACEF)
		{
			return ((::System::Boolean(*)(::MiHoYo::SDK::MiHoYoSDKBiliBiliInterface_WNDENUMPROC*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_ENUMWINDOWS_OFFSET))(B1084BF495EA4F9A, E3AA9138CFC8ACEF);
		}

		static ::System::Boolean IsWindowVisible(::System::IntPtr A34F908D15B38A5C)
		{
			return ((::System::Boolean(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_ISWINDOWVISIBLE_OFFSET))(A34F908D15B38A5C);
		}

		static ::System::UInt32 GetWindowThreadProcessId(::System::IntPtr A34F908D15B38A5C, ::System::UInt32& F0C36EEC9636C528)
		{
			return ((::System::UInt32(*)(::System::IntPtr, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKBILIBILIINTERFACE_GETWINDOWTHREADPROCESSID_OFFSET))(A34F908D15B38A5C, F0C36EEC9636C528);
		}
	};
}
