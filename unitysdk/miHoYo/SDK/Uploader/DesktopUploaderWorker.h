#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/Uploader/BaseUploaderWorker.h"

namespace MiHoYo::SDK::Uploader { class UploadCallbackAction; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_ALIYUNINITUPLOADER_OFFSET UNITYSDK_OFFSET(0x8538440)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_ALIYUNUPLOADBUFFER_OFFSET UNITYSDK_OFFSET(0x8538520)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_ALIYUNUPLOADFILE_OFFSET UNITYSDK_OFFSET(0x85385A0)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_AWSINITUPLOADER_OFFSET UNITYSDK_OFFSET(0x8538610)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_AWSUPLOADBUFFER_OFFSET UNITYSDK_OFFSET(0x85381A0)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_AWSUPLOADFILE_OFFSET UNITYSDK_OFFSET(0x8537DF0)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_INITENV_OFFSET UNITYSDK_OFFSET(0x8537590)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_INITUPLOADER_OFFSET UNITYSDK_OFFSET(0x8537500)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_MIHOYOUPLOADERINTRNALCALLBACK_OFFSET UNITYSDK_OFFSET(0x8537350)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_MIHOYOUPLOADER_CREATEUPLOADERHANDLE_OFFSET UNITYSDK_OFFSET(0x8538220)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_MIHOYOUPLOADER_INITUPLOADER_OFFSET UNITYSDK_OFFSET(0x8537850)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_MIHOYOUPLOADER_UPLOADBUFFER_OFFSET UNITYSDK_OFFSET(0x8537CF0)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_MIHOYOUPLOADER_UPLOADFILE_OFFSET UNITYSDK_OFFSET(0x8538340)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_UPLOADBUFFER_OFFSET UNITYSDK_OFFSET(0x85379B0)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_UPLOADFILE_OFFSET UNITYSDK_OFFSET(0x8537E60)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER__CCTOR_OFFSET UNITYSDK_OFFSET(0x85382C0)
#define MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER__CTOR_OFFSET UNITYSDK_OFFSET(0x85386F0)

namespace MiHoYo::SDK::Uploader
{
	inline static constexpr unsigned int DesktopUploaderWorker_TypeDefinitionIndex = 47044;

	class DesktopUploaderWorker : public ::MiHoYo::SDK::Uploader::BaseUploaderWorker
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MiHoYo::SDK::Uploader::UploadCallbackAction*>** StaticGet_sm_dicUploaderCallback()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::MiHoYo::SDK::Uploader::UploadCallbackAction*>**)Il2CppClass::FromTypeDefinitionIndex(DesktopUploaderWorker_TypeDefinitionIndex)->GetStaticField(0x5D08, 2);
		}
		// static const ::System::String* ALIYUN_UPLOADER_TYPE; // 0x0
		// static const ::System::String* AWS_UPLOADER_TYPE; // 0x0
		// static const ::System::String* CLID_MIHOYO_UPLOADER_SDK; // 0x0
		// static const ::System::String* UPLOADER_MODULE_NAME; // 0x0
		::System::Object* m_mutexInit; // 0x10
		::System::Int32 m_nUploaderHandle; // 0x18

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER__CTOR_OFFSET))(this);
		}

		::System::Void InitUploader(::System::String* F25EDC64B27D7AD9, ::System::String* BA90F04D54205E71, ::System::String* EF1DD30D1E230D3D, ::System::String* B58D8ABE5A66B0C3, ::System::String* A6BD52E452109F98, ::System::String* B1A2802BE0C0BA07, ::System::Int32 E11F223387049A1D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_INITUPLOADER_OFFSET))(this, F25EDC64B27D7AD9, BA90F04D54205E71, EF1DD30D1E230D3D, B58D8ABE5A66B0C3, A6BD52E452109F98, B1A2802BE0C0BA07, E11F223387049A1D);
		}

		static ::System::Void MiHoYoUploader_InitUploader(::System::Int32 EA4A864D24663097, ::System::String* F25EDC64B27D7AD9, ::System::String* BA90F04D54205E71, ::System::String* EF1DD30D1E230D3D, ::System::String* B58D8ABE5A66B0C3, ::System::String* A6BD52E452109F98, ::System::String* B1A2802BE0C0BA07, ::System::Int32 E11F223387049A1D)
		{
			return ((::System::Void(*)(::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_MIHOYOUPLOADER_INITUPLOADER_OFFSET))(EA4A864D24663097, F25EDC64B27D7AD9, BA90F04D54205E71, EF1DD30D1E230D3D, B58D8ABE5A66B0C3, A6BD52E452109F98, B1A2802BE0C0BA07, E11F223387049A1D);
		}

		::System::Void UploadBuffer(::System::Int32 AAADF3D760A2D89A, ::System::String* F25EDC64B27D7AD9, ::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::UInt32 A13D67167655E42C, ::System::String* F695C442B03D8C66, ::MiHoYo::SDK::Uploader::UploadCallbackAction* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::UInt32, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_UPLOADBUFFER_OFFSET))(this, AAADF3D760A2D89A, F25EDC64B27D7AD9, BB05D173188559F3, A13D67167655E42C, F695C442B03D8C66, B3D271288425E9AB);
		}

		::System::Void AwsUploadFile(::System::Int32 AAADF3D760A2D89A, ::System::String* F0EB1E74C29D5FF7, ::System::String* F695C442B03D8C66, ::MiHoYo::SDK::Uploader::UploadCallbackAction* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_AWSUPLOADFILE_OFFSET))(this, AAADF3D760A2D89A, F0EB1E74C29D5FF7, F695C442B03D8C66, B3D271288425E9AB);
		}

		static ::System::Void MiHoYoUploader_UploadBuffer(::System::Int32 EA4A864D24663097, ::System::Int32 AAADF3D760A2D89A, ::System::String* F25EDC64B27D7AD9, ::Il2CppArray<::System::Byte>* FC7EA55A91E1CADA, ::System::UInt32 A13D67167655E42C, ::System::String* F695C442B03D8C66, ::MiHoYo::SDK::Uploader::UploadCallbackAction* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::UInt32, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_MIHOYOUPLOADER_UPLOADBUFFER_OFFSET))(EA4A864D24663097, AAADF3D760A2D89A, F25EDC64B27D7AD9, FC7EA55A91E1CADA, A13D67167655E42C, F695C442B03D8C66, B3D271288425E9AB);
		}

		::System::Void AwsUploadBuffer(::System::Int32 AAADF3D760A2D89A, ::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::UInt32 A13D67167655E42C, ::System::String* F695C442B03D8C66, ::MiHoYo::SDK::Uploader::UploadCallbackAction* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::UInt32, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_AWSUPLOADBUFFER_OFFSET))(this, AAADF3D760A2D89A, BB05D173188559F3, A13D67167655E42C, F695C442B03D8C66, B3D271288425E9AB);
		}

		::System::Int32 InitEnv()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_INITENV_OFFSET))(this);
		}

		::System::Void UploadFile(::System::Int32 AAADF3D760A2D89A, ::System::String* F25EDC64B27D7AD9, ::System::String* F0EB1E74C29D5FF7, ::System::String* F695C442B03D8C66, ::MiHoYo::SDK::Uploader::UploadCallbackAction* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_UPLOADFILE_OFFSET))(this, AAADF3D760A2D89A, F25EDC64B27D7AD9, F0EB1E74C29D5FF7, F695C442B03D8C66, B3D271288425E9AB);
		}

		::System::Void AliyunInitUploader(::System::String* BA90F04D54205E71, ::System::String* EF1DD30D1E230D3D, ::System::String* B58D8ABE5A66B0C3, ::System::String* A6BD52E452109F98, ::System::String* B1A2802BE0C0BA07, ::System::Int32 E11F223387049A1D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_ALIYUNINITUPLOADER_OFFSET))(this, BA90F04D54205E71, EF1DD30D1E230D3D, B58D8ABE5A66B0C3, A6BD52E452109F98, B1A2802BE0C0BA07, E11F223387049A1D);
		}

		static ::System::Void MiHoYoUploader_UploadFile(::System::Int32 EA4A864D24663097, ::System::Int32 AAADF3D760A2D89A, ::System::String* F25EDC64B27D7AD9, ::System::String* F0EB1E74C29D5FF7, ::System::String* F695C442B03D8C66, ::MiHoYo::SDK::Uploader::UploadCallbackAction* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_MIHOYOUPLOADER_UPLOADFILE_OFFSET))(EA4A864D24663097, AAADF3D760A2D89A, F25EDC64B27D7AD9, F0EB1E74C29D5FF7, F695C442B03D8C66, B3D271288425E9AB);
		}

		::System::Void AliyunUploadBuffer(::System::Int32 AAADF3D760A2D89A, ::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::UInt32 A13D67167655E42C, ::System::String* F695C442B03D8C66, ::MiHoYo::SDK::Uploader::UploadCallbackAction* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::UInt32, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_ALIYUNUPLOADBUFFER_OFFSET))(this, AAADF3D760A2D89A, BB05D173188559F3, A13D67167655E42C, F695C442B03D8C66, B3D271288425E9AB);
		}

		::System::Void AliyunUploadFile(::System::Int32 AAADF3D760A2D89A, ::System::String* F0EB1E74C29D5FF7, ::System::String* F695C442B03D8C66, ::MiHoYo::SDK::Uploader::UploadCallbackAction* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_ALIYUNUPLOADFILE_OFFSET))(this, AAADF3D760A2D89A, F0EB1E74C29D5FF7, F695C442B03D8C66, B3D271288425E9AB);
		}

		::System::Void AwsInitUploader(::System::String* BA90F04D54205E71, ::System::String* EF1DD30D1E230D3D, ::System::String* B58D8ABE5A66B0C3, ::System::String* A6BD52E452109F98, ::System::String* B1A2802BE0C0BA07, ::System::Int32 E11F223387049A1D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_AWSINITUPLOADER_OFFSET))(this, BA90F04D54205E71, EF1DD30D1E230D3D, B58D8ABE5A66B0C3, A6BD52E452109F98, B1A2802BE0C0BA07, E11F223387049A1D);
		}

		static ::System::Void MiHoYoUploaderIntrnalCallback(::System::Int32 AAADF3D760A2D89A, ::System::Boolean FBB581AF10BD74B8, ::System::String* F695C442B03D8C66, ::System::String* AAA4FF08E6B0B40D)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Boolean, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_MIHOYOUPLOADERINTRNALCALLBACK_OFFSET))(AAADF3D760A2D89A, FBB581AF10BD74B8, F695C442B03D8C66, AAA4FF08E6B0B40D);
		}

		static ::System::Int32 MiHoYoUploader_CreateUploaderHandle(::System::String* F3A95C79A1228C65)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_DESKTOPUPLOADERWORKER_MIHOYOUPLOADER_CREATEUPLOADERHANDLE_OFFSET))(F3A95C79A1228C65);
		}
	};
}
