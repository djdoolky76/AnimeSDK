#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::Uploader { class UploadCallbackAction; }
namespace System { class String; }

#define MIHOYO_SDK_UPLOADER_TASK_BUFFERTASK_OFFSET UNITYSDK_OFFSET(0x8394FE0)
#define MIHOYO_SDK_UPLOADER_TASK_FILETASK_OFFSET UNITYSDK_OFFSET(0x8395280)
#define MIHOYO_SDK_UPLOADER_TASK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8395460)
#define MIHOYO_SDK_UPLOADER_TASK__CTOR_OFFSET UNITYSDK_OFFSET(0x8395200)

namespace MiHoYo::SDK::Uploader
{
	inline static constexpr unsigned int Task_TypeDefinitionIndex = 45901;

	class Task : public ::System::Object
	{
	public:
		::MiHoYo::SDK::Uploader::UploadCallbackAction* callback; // 0x10
		::System::String* m_strFilePath; // 0x18
		::System::String* key; // 0x20
		::Il2CppArray<::System::Byte>* m_buffer; // 0x28
		::System::Int32 m_nTaskID; // 0x30

		::System::Void _ctor(::System::Int32 AAADF3D760A2D89A, ::System::String* A4976DFCF4542F84, ::Il2CppArray<::System::Byte>* BB05D173188559F3, ::MiHoYo::SDK::Uploader::UploadCallbackAction* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::Il2CppArray<::System::Byte>*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_TASK__CTOR_OFFSET))(this, AAADF3D760A2D89A, A4976DFCF4542F84, BB05D173188559F3, B3D271288425E9AB);
		}

		::System::Void _ctor_1(::System::Int32 AAADF3D760A2D89A, ::System::String* A4976DFCF4542F84, ::System::String* F0EB1E74C29D5FF7, ::MiHoYo::SDK::Uploader::UploadCallbackAction* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_TASK__CTOR_1_OFFSET))(this, AAADF3D760A2D89A, A4976DFCF4542F84, F0EB1E74C29D5FF7, B3D271288425E9AB);
		}

		static ::MiHoYo::SDK::Uploader::Task* BufferTask(::System::Int32 AAADF3D760A2D89A, ::System::String* F6A166D637D270B0, ::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::String* BCE7ABB9696C7107, ::MiHoYo::SDK::Uploader::UploadCallbackAction* B3D271288425E9AB)
		{
			return ((::MiHoYo::SDK::Uploader::Task*(*)(::System::Int32, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_TASK_BUFFERTASK_OFFSET))(AAADF3D760A2D89A, F6A166D637D270B0, BB05D173188559F3, BCE7ABB9696C7107, B3D271288425E9AB);
		}

		static ::MiHoYo::SDK::Uploader::Task* FileTask(::System::Int32 AAADF3D760A2D89A, ::System::String* F6A166D637D270B0, ::System::String* F3750C4E81B54C2E, ::System::String* BCE7ABB9696C7107, ::MiHoYo::SDK::Uploader::UploadCallbackAction* B3D271288425E9AB)
		{
			return ((::MiHoYo::SDK::Uploader::Task*(*)(::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_TASK_FILETASK_OFFSET))(AAADF3D760A2D89A, F6A166D637D270B0, F3750C4E81B54C2E, BCE7ABB9696C7107, B3D271288425E9AB);
		}
	};
}
