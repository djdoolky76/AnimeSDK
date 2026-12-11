#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define TMPRO_TMP_INPUTFIELD_ONVALIDATEINPUT_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x14FD0CF0)
#define TMPRO_TMP_INPUTFIELD_ONVALIDATEINPUT_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x14FD0D80)
#define TMPRO_TMP_INPUTFIELD_ONVALIDATEINPUT_INVOKE_OFFSET UNITYSDK_OFFSET(0x14FD0CD0)
#define TMPRO_TMP_INPUTFIELD_ONVALIDATEINPUT__CTOR_OFFSET UNITYSDK_OFFSET(0x14FD0C50)

namespace TMPro
{
	inline static constexpr unsigned int TMP_InputField_OnValidateInput_TypeDefinitionIndex = 55749;

	class TMP_InputField_OnValidateInput : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + TMPRO_TMP_INPUTFIELD_ONVALIDATEINPUT__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Char Invoke(::System::String* A2844BA7B3ADC246, ::System::Int32 B92A6EF0A57DC0F7, ::System::Char B9A45F32F1A55585)
		{
			return ((::System::Char(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Char))((::PBYTE)hIl2Cpp + TMPRO_TMP_INPUTFIELD_ONVALIDATEINPUT_INVOKE_OFFSET))(this, A2844BA7B3ADC246, B92A6EF0A57DC0F7, B9A45F32F1A55585);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* A2844BA7B3ADC246, ::System::Int32 B92A6EF0A57DC0F7, ::System::Char B9A45F32F1A55585, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Char, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + TMPRO_TMP_INPUTFIELD_ONVALIDATEINPUT_BEGININVOKE_OFFSET))(this, A2844BA7B3ADC246, B92A6EF0A57DC0F7, B9A45F32F1A55585, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Char EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Char(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + TMPRO_TMP_INPUTFIELD_ONVALIDATEINPUT_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
