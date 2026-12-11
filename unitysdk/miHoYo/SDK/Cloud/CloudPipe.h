#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/WeLing/SDK/GyroType.h"

namespace System { class String; }

#define MIHOYO_SDK_CLOUD_CLOUDPIPE_GETSTRING_OFFSET UNITYSDK_OFFSET(0x13FD6880)
#define MIHOYO_SDK_CLOUD_CLOUDPIPE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x13FD69B0)
#define MIHOYO_SDK_CLOUD_CLOUDPIPE_INIT_OFFSET UNITYSDK_OFFSET(0x13FD6CA0)
#define MIHOYO_SDK_CLOUD_CLOUDPIPE_INVOKECALLBACK_OFFSET UNITYSDK_OFFSET(0x13FD7460)
#define MIHOYO_SDK_CLOUD_CLOUDPIPE_ONGETPIPEDATA_OFFSET UNITYSDK_OFFSET(0x13FD76B0)
#define MIHOYO_SDK_CLOUD_CLOUDPIPE_ONGETRESPONSE_OFFSET UNITYSDK_OFFSET(0x13FD6D30)
#define MIHOYO_SDK_CLOUD_CLOUDPIPE_ONSENSOR_OFFSET UNITYSDK_OFFSET(0x13FD68F0)
#define MIHOYO_SDK_CLOUD_CLOUDPIPE_SENDDATA_OFFSET UNITYSDK_OFFSET(0x13FD6CB0)
#define MIHOYO_SDK_CLOUD_CLOUDPIPE_SENDPARAMDATA_OFFSET UNITYSDK_OFFSET(0x13FD6B80)
#define MIHOYO_SDK_CLOUD_CLOUDPIPE__CTOR_OFFSET UNITYSDK_OFFSET(0x13FD6B70)

namespace MiHoYo::SDK::Cloud
{
	inline static constexpr unsigned int CloudPipe_TypeDefinitionIndex = 44821;

	class CloudPipe : public ::System::Object
	{
	public:
		static ::MiHoYo::SDK::Cloud::CloudPipe** StaticGet__instance()
		{
			return (::MiHoYo::SDK::Cloud::CloudPipe**)Il2CppClass::FromTypeDefinitionIndex(CloudPipe_TypeDefinitionIndex)->GetStaticField(0x24368, 2);
		}
		// static const ::System::String* InvokeFunc; // 0x0
		// static const ::System::String* InvokeReturnFunc; // 0x0
		// static const ::System::String* WebFunc; // 0x0
		// static const ::System::String* pipeSalt; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CLOUD_CLOUDPIPE__CTOR_OFFSET))(this);
		}

		static ::System::String* GetString(::System::String* E76BD3BE67A76624)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CLOUD_CLOUDPIPE_GETSTRING_OFFSET))(E76BD3BE67A76624);
		}

		static ::System::Void OnSensor(::WeLing::SDK::GyroType E5054B2A1135710A, ::Il2CppArray<::System::Single>* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::WeLing::SDK::GyroType, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CLOUD_CLOUDPIPE_ONSENSOR_OFFSET))(E5054B2A1135710A, AB86B43DFE29D347);
		}

		static ::MiHoYo::SDK::Cloud::CloudPipe* get_Instance()
		{
			return ((::MiHoYo::SDK::Cloud::CloudPipe*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_CLOUD_CLOUDPIPE_GET_INSTANCE_OFFSET))();
		}

		::System::Void SendParamData(::System::String* A6032F329CA67790, ::System::String* ADEAA7EFA6EC9F9F, ::System::Int32 FD6A57C410CB6D99)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CLOUD_CLOUDPIPE_SENDPARAMDATA_OFFSET))(this, A6032F329CA67790, ADEAA7EFA6EC9F9F, FD6A57C410CB6D99);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CLOUD_CLOUDPIPE_INIT_OFFSET))(this);
		}

		::System::Void SendData(::System::String* F4332CE61B24CE2F, ::System::String* A6032F329CA67790, ::System::String* ADEAA7EFA6EC9F9F, ::System::Int32 FD6A57C410CB6D99)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CLOUD_CLOUDPIPE_SENDDATA_OFFSET))(this, F4332CE61B24CE2F, A6032F329CA67790, ADEAA7EFA6EC9F9F, FD6A57C410CB6D99);
		}

		static ::System::Void OnGetResponse(::System::Object* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CLOUD_CLOUDPIPE_ONGETRESPONSE_OFFSET))(AB86B43DFE29D347);
		}

		static ::System::Void InvokeCallback(::System::Int32 B8B007D6F7F41854, ::System::String* F07B6055D5A1CF3E, ::System::String* AB86B43DFE29D347, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::System::Int32, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CLOUD_CLOUDPIPE_INVOKECALLBACK_OFFSET))(B8B007D6F7F41854, F07B6055D5A1CF3E, AB86B43DFE29D347, A49D34EC4D431153);
		}

		static ::System::Void OnGetPipeData(::System::String* E76BD3BE67A76624)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CLOUD_CLOUDPIPE_ONGETPIPEDATA_OFFSET))(E76BD3BE67A76624);
		}
	};
}
