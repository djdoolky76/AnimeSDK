#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_SDK_WEBDELEGATE_GETWEBCOOKIESDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x13F4E4F0)
#define MIHOYO_SDK_WEBDELEGATE_GETWEBCOOKIESDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x13F4E520)
#define MIHOYO_SDK_WEBDELEGATE_GETWEBCOOKIESDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x13F4E4E0)
#define MIHOYO_SDK_WEBDELEGATE_GETWEBCOOKIESDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x13F4E470)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int WebDelegate_GetWebCookiesDelegate_TypeDefinitionIndex = 44485;

	class WebDelegate_GetWebCookiesDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WEBDELEGATE_GETWEBCOOKIESDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*& B33F99B1F0DF78F4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*&))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WEBDELEGATE_GETWEBCOOKIESDELEGATE_INVOKE_OFFSET))(this, B33F99B1F0DF78F4);
		}

		::System::IAsyncResult* BeginInvoke(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*& B33F99B1F0DF78F4, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WEBDELEGATE_GETWEBCOOKIESDELEGATE_BEGININVOKE_OFFSET))(this, B33F99B1F0DF78F4, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*& B33F99B1F0DF78F4, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WEBDELEGATE_GETWEBCOOKIESDELEGATE_ENDINVOKE_OFFSET))(this, B33F99B1F0DF78F4, EA4F97DD668BF1E6);
		}
	};
}
