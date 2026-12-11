#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_DIALOGCALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x153B1D90)
#define ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_DIALOGCALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x153B1E10)
#define ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_DIALOGCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x153B1D70)
#define ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_DIALOGCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x153B1D00)

namespace ZenFulcrum::EmbeddedBrowser
{
	inline static constexpr unsigned int DialogHandler_DialogCallback_TypeDefinitionIndex = 56893;

	class DialogHandler_DialogCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_DIALOGCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Boolean F58BA452C2BD9D9B, ::System::String* EBA53C7D817182F3, ::System::String* A78E90844778775E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_DIALOGCALLBACK_INVOKE_OFFSET))(this, F58BA452C2BD9D9B, EBA53C7D817182F3, A78E90844778775E);
		}

		::System::IAsyncResult* BeginInvoke(::System::Boolean F58BA452C2BD9D9B, ::System::String* EBA53C7D817182F3, ::System::String* A78E90844778775E, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Boolean, ::System::String*, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_DIALOGCALLBACK_BEGININVOKE_OFFSET))(this, F58BA452C2BD9D9B, EBA53C7D817182F3, A78E90844778775E, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + ZENFULCRUM_EMBEDDEDBROWSER_DIALOGHANDLER_DIALOGCALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
