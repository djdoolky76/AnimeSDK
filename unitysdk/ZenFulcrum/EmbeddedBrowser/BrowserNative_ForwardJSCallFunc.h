#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_FORWARDJSCALLFUNC_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x153A1680)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_FORWARDJSCALLFUNC_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x153A1730)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_FORWARDJSCALLFUNC_INVOKE_OFFSET UNITYSDK_OFFSET(0x153A1650)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_FORWARDJSCALLFUNC__CTOR_OFFSET UNITYSDK_OFFSET(0x153A15E0)

namespace ZenFulcrum::EmbeddedBrowser
{
	inline static constexpr unsigned int BrowserNative_ForwardJSCallFunc_TypeDefinitionIndex = 56739;

	class BrowserNative_ForwardJSCallFunc : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_FORWARDJSCALLFUNC__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Int32 A7D2CF1415591BAA, ::System::Int32 F7CCB740F912EBCA, ::System::String* AB86B43DFE29D347, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_FORWARDJSCALLFUNC_INVOKE_OFFSET))(this, A7D2CF1415591BAA, F7CCB740F912EBCA, AB86B43DFE29D347, F0C4195D45FF4AC5);
		}

		::System::IAsyncResult* BeginInvoke(::System::Int32 A7D2CF1415591BAA, ::System::Int32 F7CCB740F912EBCA, ::System::String* AB86B43DFE29D347, ::System::Int32 F0C4195D45FF4AC5, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_FORWARDJSCALLFUNC_BEGININVOKE_OFFSET))(this, A7D2CF1415591BAA, F7CCB740F912EBCA, AB86B43DFE29D347, F0C4195D45FF4AC5, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERNATIVE_FORWARDJSCALLFUNC_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
