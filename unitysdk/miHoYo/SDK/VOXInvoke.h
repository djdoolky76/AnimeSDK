#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_VOXINVOKE_ONFAILCALLBACK_OFFSET UNITYSDK_OFFSET(0x853C6C0)
#define MIHOYO_SDK_VOXINVOKE_ONSUCCESSCALLBACK_OFFSET UNITYSDK_OFFSET(0x853CD60)
#define MIHOYO_SDK_VOXINVOKE_VOX_ABORT_STREAM_ASR_OFFSET UNITYSDK_OFFSET(0x853C840)
#define MIHOYO_SDK_VOXINVOKE_VOX_CALLBACK_ASR_SENT_TEXT_OFFSET UNITYSDK_OFFSET(0x853C8B0)
#define MIHOYO_SDK_VOXINVOKE_VOX_START_STREAM_ASR_OFFSET UNITYSDK_OFFSET(0x853C650)
#define MIHOYO_SDK_VOXINVOKE_VOX_STOP_STREAM_ASR_OFFSET UNITYSDK_OFFSET(0x853CEE0)
#define MIHOYO_SDK_VOXINVOKE__CTOR_OFFSET UNITYSDK_OFFSET(0x853CF50)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int VOXInvoke_TypeDefinitionIndex = 47059;

	class VOXInvoke : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOXINVOKE__CTOR_OFFSET))(this);
		}

		static ::System::Void vox_start_stream_asr(::System::String* B16B01AD73B7A9C7, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOXINVOKE_VOX_START_STREAM_ASR_OFFSET))(B16B01AD73B7A9C7, B3D271288425E9AB);
		}

		static ::System::Void OnFailCallback(::System::Action_1<::System::String*>* B3D271288425E9AB, ::System::Int32 A24737F408AC5048, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::Action_1<::System::String*>*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOXINVOKE_ONFAILCALLBACK_OFFSET))(B3D271288425E9AB, A24737F408AC5048, E4F2DCCA5EBA2BCF);
		}

		static ::System::Void vox_abort_stream_asr(::System::String* B16B01AD73B7A9C7, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOXINVOKE_VOX_ABORT_STREAM_ASR_OFFSET))(B16B01AD73B7A9C7, B3D271288425E9AB);
		}

		static ::System::Void vox_callback_asr_sent_text(::System::String* B16B01AD73B7A9C7, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOXINVOKE_VOX_CALLBACK_ASR_SENT_TEXT_OFFSET))(B16B01AD73B7A9C7, B3D271288425E9AB);
		}

		static ::System::Void OnSuccessCallback(::System::Action_1<::System::String*>* B3D271288425E9AB, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOXINVOKE_ONSUCCESSCALLBACK_OFFSET))(B3D271288425E9AB, E4F2DCCA5EBA2BCF);
		}

		static ::System::Void vox_stop_stream_asr(::System::String* B16B01AD73B7A9C7, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOXINVOKE_VOX_STOP_STREAM_ASR_OFFSET))(B16B01AD73B7A9C7, B3D271288425E9AB);
		}
	};
}
