#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_SDK_CONSOLE_WEB_OPENURLPS_OFFSET UNITYSDK_OFFSET(0x13D7FBD0)
#define MIHOYO_SDK_CONSOLE_WEB_OPENURLXBOX_OFFSET UNITYSDK_OFFSET(0x13D7FBA0)
#define MIHOYO_SDK_CONSOLE_WEB_OPENURL_OFFSET UNITYSDK_OFFSET(0x13D7FA10)
#define MIHOYO_SDK_CONSOLE_WEB__CTOR_OFFSET UNITYSDK_OFFSET(0x13D7FA00)

namespace MiHoYo::SDK::Console
{
	inline static constexpr unsigned int Web_TypeDefinitionIndex = 43541;

	class Web : public ::System::Object
	{
	public:
		// static const ::System::String* WEB_KEY_URL; // 0x0
		// static const ::System::String* WEB_KEY_COOKIE; // 0x0
		// static const ::System::String* WEB_KEY_COOKIES; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_WEB__CTOR_OFFSET))(this);
		}

		static ::System::Void OpenURL(::System::String* F5A00129B31EBC0C, ::System::Action* F1D1157568D63435, ::System::Collections::Generic::List_1<::System::String*>* B33F99B1F0DF78F4)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_WEB_OPENURL_OFFSET))(F5A00129B31EBC0C, F1D1157568D63435, B33F99B1F0DF78F4);
		}

		static ::System::Void OpenUrlXbox(::System::String* F5A00129B31EBC0C, ::System::Action* F1D1157568D63435, ::System::Collections::Generic::List_1<::System::String*>* B407FBE0277962D3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_WEB_OPENURLXBOX_OFFSET))(F5A00129B31EBC0C, F1D1157568D63435, B407FBE0277962D3);
		}

		static ::System::Void OpenUrlPS(::System::String* F5A00129B31EBC0C, ::System::Action* F1D1157568D63435, ::System::Collections::Generic::List_1<::System::String*>* B33F99B1F0DF78F4)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_WEB_OPENURLPS_OFFSET))(F5A00129B31EBC0C, F1D1157568D63435, B33F99B1F0DF78F4);
		}
	};
}
