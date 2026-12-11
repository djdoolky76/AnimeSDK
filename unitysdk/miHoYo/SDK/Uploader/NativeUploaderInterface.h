#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::Uploader { class BaseUploaderWorker; }
namespace MiHoYo::SDK::Uploader { class UploadCallbackAction; }
namespace System { class String; }

#define MIHOYO_SDK_UPLOADER_NATIVEUPLOADERINTERFACE_ALIYUNINITUPLOADER_OFFSET UNITYSDK_OFFSET(0x83AFE90)
#define MIHOYO_SDK_UPLOADER_NATIVEUPLOADERINTERFACE_ALIYUNUPLOADBUFFER_OFFSET UNITYSDK_OFFSET(0x83AFD90)
#define MIHOYO_SDK_UPLOADER_NATIVEUPLOADERINTERFACE_ALIYUNUPLOADFILE_OFFSET UNITYSDK_OFFSET(0x83AFCF0)
#define MIHOYO_SDK_UPLOADER_NATIVEUPLOADERINTERFACE_AWSINITUPLOADER_OFFSET UNITYSDK_OFFSET(0x83AFE30)
#define MIHOYO_SDK_UPLOADER_NATIVEUPLOADERINTERFACE_AWSUPLOADBUFFER_OFFSET UNITYSDK_OFFSET(0x83AFDE0)
#define MIHOYO_SDK_UPLOADER_NATIVEUPLOADERINTERFACE_AWSUPLOADFILE_OFFSET UNITYSDK_OFFSET(0x83AFEF0)
#define MIHOYO_SDK_UPLOADER_NATIVEUPLOADERINTERFACE__CTOR_OFFSET UNITYSDK_OFFSET(0x83AFD30)

namespace MiHoYo::SDK::Uploader
{
	inline static constexpr unsigned int NativeUploaderInterface_TypeDefinitionIndex = 45972;

	class NativeUploaderInterface : public ::System::Object
	{
	public:
		::MiHoYo::SDK::Uploader::BaseUploaderWorker* m_uploaderWorker; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_NATIVEUPLOADERINTERFACE__CTOR_OFFSET))(this);
		}

		::System::Void AliyunUploadFile(::System::Int32 AAADF3D760A2D89A, ::System::String* F0EB1E74C29D5FF7, ::System::String* F695C442B03D8C66, ::MiHoYo::SDK::Uploader::UploadCallbackAction* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_NATIVEUPLOADERINTERFACE_ALIYUNUPLOADFILE_OFFSET))(this, AAADF3D760A2D89A, F0EB1E74C29D5FF7, F695C442B03D8C66, B3D271288425E9AB);
		}

		::System::Void AliyunUploadBuffer(::System::Int32 AAADF3D760A2D89A, ::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::UInt32 A13D67167655E42C, ::System::String* F695C442B03D8C66, ::MiHoYo::SDK::Uploader::UploadCallbackAction* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::UInt32, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_NATIVEUPLOADERINTERFACE_ALIYUNUPLOADBUFFER_OFFSET))(this, AAADF3D760A2D89A, BB05D173188559F3, A13D67167655E42C, F695C442B03D8C66, B3D271288425E9AB);
		}

		::System::Void AwsUploadBuffer(::System::Int32 AAADF3D760A2D89A, ::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::UInt32 A13D67167655E42C, ::System::String* F695C442B03D8C66, ::MiHoYo::SDK::Uploader::UploadCallbackAction* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::UInt32, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_NATIVEUPLOADERINTERFACE_AWSUPLOADBUFFER_OFFSET))(this, AAADF3D760A2D89A, BB05D173188559F3, A13D67167655E42C, F695C442B03D8C66, B3D271288425E9AB);
		}

		::System::Void AwsInitUploader(::System::String* BA90F04D54205E71, ::System::String* EF1DD30D1E230D3D, ::System::String* B58D8ABE5A66B0C3, ::System::String* A6BD52E452109F98, ::System::String* B1A2802BE0C0BA07, ::System::Int32 E11F223387049A1D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_NATIVEUPLOADERINTERFACE_AWSINITUPLOADER_OFFSET))(this, BA90F04D54205E71, EF1DD30D1E230D3D, B58D8ABE5A66B0C3, A6BD52E452109F98, B1A2802BE0C0BA07, E11F223387049A1D);
		}

		::System::Void AliyunInitUploader(::System::String* BA90F04D54205E71, ::System::String* EF1DD30D1E230D3D, ::System::String* B58D8ABE5A66B0C3, ::System::String* A6BD52E452109F98, ::System::String* B1A2802BE0C0BA07, ::System::Int32 E11F223387049A1D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_NATIVEUPLOADERINTERFACE_ALIYUNINITUPLOADER_OFFSET))(this, BA90F04D54205E71, EF1DD30D1E230D3D, B58D8ABE5A66B0C3, A6BD52E452109F98, B1A2802BE0C0BA07, E11F223387049A1D);
		}

		::System::Void AwsUploadFile(::System::Int32 AAADF3D760A2D89A, ::System::String* F0EB1E74C29D5FF7, ::System::String* F695C442B03D8C66, ::MiHoYo::SDK::Uploader::UploadCallbackAction* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_NATIVEUPLOADERINTERFACE_AWSUPLOADFILE_OFFSET))(this, AAADF3D760A2D89A, F0EB1E74C29D5FF7, F695C442B03D8C66, B3D271288425E9AB);
		}
	};
}
