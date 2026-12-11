#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace ThirdParty::Json::LitJson { class IJsonWrapper; }

#define THIRDPARTY_JSON_LITJSON_WRAPPERFACTORY_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD5E7FC0)
#define THIRDPARTY_JSON_LITJSON_WRAPPERFACTORY_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD5E8060)
#define THIRDPARTY_JSON_LITJSON_WRAPPERFACTORY_INVOKE_OFFSET UNITYSDK_OFFSET(0xD5E8050)
#define THIRDPARTY_JSON_LITJSON_WRAPPERFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0xD5E7FF0)

namespace ThirdParty::Json::LitJson
{
	inline static constexpr unsigned int WrapperFactory_TypeDefinitionIndex = 41247;

	class WrapperFactory : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_WRAPPERFACTORY__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_WRAPPERFACTORY_BEGININVOKE_OFFSET))(this, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::ThirdParty::Json::LitJson::IJsonWrapper* Invoke()
		{
			return ((::ThirdParty::Json::LitJson::IJsonWrapper*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_WRAPPERFACTORY_INVOKE_OFFSET))(this);
		}

		::ThirdParty::Json::LitJson::IJsonWrapper* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::ThirdParty::Json::LitJson::IJsonWrapper*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_WRAPPERFACTORY_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
