#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_TRANSLATEINVOKE_ONFAILCALLBACK_OFFSET UNITYSDK_OFFSET(0x84E5F40)
#define MIHOYO_SDK_TRANSLATEINVOKE_ONSUCCESSCALLBACK_OFFSET UNITYSDK_OFFSET(0x84E7160)
#define MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_ADD_MESSAGE_OFFSET UNITYSDK_OFFSET(0x84E60C0)
#define MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_CLEAR_CACHE_OFFSET UNITYSDK_OFFSET(0x84E6370)
#define MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_CLEAR_CONTEXT_OFFSET UNITYSDK_OFFSET(0x84E6820)
#define MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_INIT_OFFSET UNITYSDK_OFFSET(0x84E72E0)
#define MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_LITE_TRANSLATE_OFFSET UNITYSDK_OFFSET(0x84E5A20)
#define MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x84E64B0)
#define MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_TRANSLATE_OFFSET UNITYSDK_OFFSET(0x84E6AB0)
#define MIHOYO_SDK_TRANSLATEINVOKE__CTOR_OFFSET UNITYSDK_OFFSET(0x84E7150)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int TranslateInvoke_TypeDefinitionIndex = 46789;

	class TranslateInvoke : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATEINVOKE__CTOR_OFFSET))(this);
		}

		static ::System::Void translate_lite_translate(::System::String* B16B01AD73B7A9C7, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_LITE_TRANSLATE_OFFSET))(B16B01AD73B7A9C7, B3D271288425E9AB);
		}

		static ::System::Void translate_add_message(::System::String* B16B01AD73B7A9C7, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_ADD_MESSAGE_OFFSET))(B16B01AD73B7A9C7, B3D271288425E9AB);
		}

		static ::System::Void OnFailCallback(::System::Action_1<::System::String*>* B3D271288425E9AB, ::System::Int32 A24737F408AC5048, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::Action_1<::System::String*>*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATEINVOKE_ONFAILCALLBACK_OFFSET))(B3D271288425E9AB, A24737F408AC5048, E4F2DCCA5EBA2BCF);
		}

		static ::System::Void translate_clear_cache(::System::String* B16B01AD73B7A9C7, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_CLEAR_CACHE_OFFSET))(B16B01AD73B7A9C7, B3D271288425E9AB);
		}

		static ::System::Void translate_set_context(::System::String* B16B01AD73B7A9C7, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_SET_CONTEXT_OFFSET))(B16B01AD73B7A9C7, B3D271288425E9AB);
		}

		static ::System::Void translate_clear_context(::System::String* B16B01AD73B7A9C7, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_CLEAR_CONTEXT_OFFSET))(B16B01AD73B7A9C7, B3D271288425E9AB);
		}

		static ::System::Void translate_translate(::System::String* B16B01AD73B7A9C7, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_TRANSLATE_OFFSET))(B16B01AD73B7A9C7, B3D271288425E9AB);
		}

		static ::System::Void OnSuccessCallback(::System::Action_1<::System::String*>* B3D271288425E9AB, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATEINVOKE_ONSUCCESSCALLBACK_OFFSET))(B3D271288425E9AB, E4F2DCCA5EBA2BCF);
		}

		static ::System::Void translate_init(::System::String* B16B01AD73B7A9C7, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATEINVOKE_TRANSLATE_INIT_OFFSET))(B16B01AD73B7A9C7, B3D271288425E9AB);
		}
	};
}
