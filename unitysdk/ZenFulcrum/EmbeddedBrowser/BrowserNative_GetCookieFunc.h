#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace ZenFulcrum::EmbeddedBrowser { class BrowserNative_NativeCookie; }

#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_GETCOOKIEFUNC_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x153A1E30)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_GETCOOKIEFUNC_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x153A1E50)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_GETCOOKIEFUNC_INVOKE_OFFSET UNITYSDK_OFFSET(0x153A1E20)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_GETCOOKIEFUNC__CTOR_OFFSET UNITYSDK_OFFSET(0x153A1D00)

namespace ZenFulcrum::EmbeddedBrowser
{
	inline static constexpr unsigned int BrowserNative_GetCookieFunc_TypeDefinitionIndex = 56744;

	class BrowserNative_GetCookieFunc : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_GETCOOKIEFUNC__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::ZenFulcrum::EmbeddedBrowser::BrowserNative_NativeCookie* B59F3FA786374354)
		{
			return ((::System::Void(*)(::PVOID, ::ZenFulcrum::EmbeddedBrowser::BrowserNative_NativeCookie*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_GETCOOKIEFUNC_INVOKE_OFFSET))(this, B59F3FA786374354);
		}

		::System::IAsyncResult* BeginInvoke(::ZenFulcrum::EmbeddedBrowser::BrowserNative_NativeCookie* B59F3FA786374354, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::ZenFulcrum::EmbeddedBrowser::BrowserNative_NativeCookie*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_GETCOOKIEFUNC_BEGININVOKE_OFFSET))(this, B59F3FA786374354, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_GETCOOKIEFUNC_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
