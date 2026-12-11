#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define THIRDPARTY_JSON_LITJSON_IMPORTERFUNC_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD64E110)
#define THIRDPARTY_JSON_LITJSON_IMPORTERFUNC_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD64E260)
#define THIRDPARTY_JSON_LITJSON_IMPORTERFUNC_INVOKE_OFFSET UNITYSDK_OFFSET(0xD64E250)
#define THIRDPARTY_JSON_LITJSON_IMPORTERFUNC__CTOR_OFFSET UNITYSDK_OFFSET(0xD64E130)

namespace ThirdParty::Json::LitJson
{
	inline static constexpr unsigned int ImporterFunc_TypeDefinitionIndex = 41539;

	class ImporterFunc : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_IMPORTERFUNC__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::IAsyncResult* BeginInvoke(::System::Object* ED98CF975E7FF3B0, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Object*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_IMPORTERFUNC_BEGININVOKE_OFFSET))(this, ED98CF975E7FF3B0, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Object* Invoke(::System::Object* ED98CF975E7FF3B0)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_IMPORTERFUNC_INVOKE_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Object* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_IMPORTERFUNC_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
