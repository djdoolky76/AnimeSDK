#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace ThirdParty::Json::LitJson { class FsmContext; }

#define THIRDPARTY_JSON_LITJSON_LEXER_STATEHANDLER_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD5EB9A0)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATEHANDLER_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD5EB9C0)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATEHANDLER_INVOKE_OFFSET UNITYSDK_OFFSET(0xD5EB990)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATEHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5EB870)

namespace ThirdParty::Json::LitJson
{
	inline static constexpr unsigned int Lexer_StateHandler_TypeDefinitionIndex = 41250;

	class Lexer_StateHandler : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATEHANDLER__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::PVOID, ::ThirdParty::Json::LitJson::FsmContext*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATEHANDLER_INVOKE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::IAsyncResult* BeginInvoke(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::ThirdParty::Json::LitJson::FsmContext*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATEHANDLER_BEGININVOKE_OFFSET))(this, B3A520062982CAA4, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATEHANDLER_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
