#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MiHoYo/SDK/DiskService/MiHoYoSDKDiskService_DEVICE_SEEK_PENALTY_DESCRIPTOR.h"
#include "unitysdk/MiHoYo/SDK/DiskService/MiHoYoSDKDiskService_STORAGE_PROPERTY_QUERY.h"

namespace Microsoft::Win32::SafeHandles { class SafeFileHandle; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Text { class StringBuilder; }

#define MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_CREATEFILEW_OFFSET UNITYSDK_OFFSET(0x842C7B0)
#define MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_CTL_CODE_OFFSET UNITYSDK_OFFSET(0x842C8D0)
#define MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_DEVICEIOCONTROL_OFFSET UNITYSDK_OFFSET(0x842C8F0)
#define MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_FORMATMESSAGE_OFFSET UNITYSDK_OFFSET(0x842BD30)
#define MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_GETDISKTYPE_OFFSET UNITYSDK_OFFSET(0x842BE70)
#define MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_GETERRORMESSAGE_OFFSET UNITYSDK_OFFSET(0x842BBA0)
#define MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_GETLOGICALDRIVE_OFFSET UNITYSDK_OFFSET(0x842C6D0)
#define MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE__CCTOR_OFFSET UNITYSDK_OFFSET(0x842BB30)
#define MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE__CTOR_OFFSET UNITYSDK_OFFSET(0x842BE60)

namespace MiHoYo::SDK::DiskService
{
	inline static constexpr unsigned int MiHoYoSDKDiskService_TypeDefinitionIndex = 46363;

	class MiHoYoSDKDiskService : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>** StaticGet_diskTypeDic()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MiHoYoSDKDiskService_TypeDefinitionIndex)->GetStaticField(0x4CB8, 2);
		}
		static ::System::Object** StaticGet_diskTypeDicLock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MiHoYoSDKDiskService_TypeDefinitionIndex)->GetStaticField(0x4CC0, 2);
		}
		// static const ::System::UInt32 FILE_SHARE_READ = 0x1; // 0x0
		// static const ::System::UInt32 FILE_SHARE_WRITE = 0x2; // 0x0
		// static const ::System::UInt32 OPEN_EXISTING = 0x3; // 0x0
		// static const ::System::UInt32 FILE_ATTRIBUTE_NORMAL = 0x80; // 0x0
		// static const ::System::UInt32 IOCTL_STORAGE_BASE = 0x2D; // 0x0
		// static const ::System::UInt32 METHOD_BUFFERED = 0x0; // 0x0
		// static const ::System::UInt32 FILE_ANY_ACCESS = 0x0; // 0x0
		// static const ::System::UInt32 StorageDeviceSeekPenaltyProperty = 0x7; // 0x0
		// static const ::System::UInt32 PropertyStandardQuery = 0x0; // 0x0
		// static const ::System::UInt32 FORMAT_MESSAGE_FROM_SYSTEM = 0x1000; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE__CTOR_OFFSET))(this);
		}

		static ::System::String* GetErrorMessage(::System::Int32 A315CCB7B9A70099)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_GETERRORMESSAGE_OFFSET))(A315CCB7B9A70099);
		}

		static ::System::String* GetDiskType(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_GETDISKTYPE_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Boolean DeviceIoControl(::Microsoft::Win32::SafeHandles::SafeFileHandle* F57D8AB6FBBBF66D, ::System::UInt32 A2EF598E5745F667, ::MiHoYo::SDK::DiskService::MiHoYoSDKDiskService_STORAGE_PROPERTY_QUERY& ED0A80CEF9149308, ::System::UInt32 B1D323174F6F3F1D, ::MiHoYo::SDK::DiskService::MiHoYoSDKDiskService_DEVICE_SEEK_PENALTY_DESCRIPTOR& E33835A1D2D10DC4, ::System::UInt32 E546F2360C2D557A, ::System::UInt32& E65834B64539DF8B, ::System::IntPtr BCAF130A07824140)
		{
			return ((::System::Boolean(*)(::Microsoft::Win32::SafeHandles::SafeFileHandle*, ::System::UInt32, ::MiHoYo::SDK::DiskService::MiHoYoSDKDiskService_STORAGE_PROPERTY_QUERY&, ::System::UInt32, ::MiHoYo::SDK::DiskService::MiHoYoSDKDiskService_DEVICE_SEEK_PENALTY_DESCRIPTOR&, ::System::UInt32, ::System::UInt32&, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_DEVICEIOCONTROL_OFFSET))(F57D8AB6FBBBF66D, A2EF598E5745F667, ED0A80CEF9149308, B1D323174F6F3F1D, E33835A1D2D10DC4, E546F2360C2D557A, E65834B64539DF8B, BCAF130A07824140);
		}

		static ::Microsoft::Win32::SafeHandles::SafeFileHandle* CreateFileW(::System::String* E167AB7AD9E33FE4, ::System::UInt32 ECEA9D3F1E5C5E0E, ::System::UInt32 A74FD957D1047EDB, ::System::IntPtr EC51B77F03EDB1F4, ::System::UInt32 E8BA3560DC7DF907, ::System::UInt32 F418D63D9B722383, ::System::IntPtr F7E17BEEF4289946)
		{
			return ((::Microsoft::Win32::SafeHandles::SafeFileHandle*(*)(::System::String*, ::System::UInt32, ::System::UInt32, ::System::IntPtr, ::System::UInt32, ::System::UInt32, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_CREATEFILEW_OFFSET))(E167AB7AD9E33FE4, ECEA9D3F1E5C5E0E, A74FD957D1047EDB, EC51B77F03EDB1F4, E8BA3560DC7DF907, F418D63D9B722383, F7E17BEEF4289946);
		}

		static ::System::UInt32 FormatMessage(::System::UInt32 A76A036667422A9C, ::System::IntPtr EF2CCBEE20D6F3D8, ::System::UInt32 AAF46A6C818303B9, ::System::UInt32 F5D0AF46B819F139, ::System::Text::StringBuilder* FC7EA55A91E1CADA, ::System::UInt32 A13D67167655E42C, ::System::IntPtr F4145FED1EE10661)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::System::IntPtr, ::System::UInt32, ::System::UInt32, ::System::Text::StringBuilder*, ::System::UInt32, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_FORMATMESSAGE_OFFSET))(A76A036667422A9C, EF2CCBEE20D6F3D8, AAF46A6C818303B9, F5D0AF46B819F139, FC7EA55A91E1CADA, A13D67167655E42C, F4145FED1EE10661);
		}

		static ::System::UInt32 CTL_CODE(::System::UInt32 B9E7B5114AD5E31D, ::System::UInt32 F00A91D9C2DFC477, ::System::UInt32 A003851D8C0A517E, ::System::UInt32 F48994D3F28CD785)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_CTL_CODE_OFFSET))(B9E7B5114AD5E31D, F00A91D9C2DFC477, A003851D8C0A517E, F48994D3F28CD785);
		}

		static ::System::String* GetLogicalDrive(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_DISKSERVICE_MIHOYOSDKDISKSERVICE_GETLOGICALDRIVE_OFFSET))(F3750C4E81B54C2E);
		}
	};
}
