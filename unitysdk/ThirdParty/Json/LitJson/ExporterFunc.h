#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace ThirdParty::Json::LitJson { class JsonWriter; }

#define THIRDPARTY_JSON_LITJSON_EXPORTERFUNC_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD58EFC0)
#define THIRDPARTY_JSON_LITJSON_EXPORTERFUNC_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD58EFB0)
#define THIRDPARTY_JSON_LITJSON_EXPORTERFUNC_INVOKE_OFFSET UNITYSDK_OFFSET(0xD58F000)
#define THIRDPARTY_JSON_LITJSON_EXPORTERFUNC__CTOR_OFFSET UNITYSDK_OFFSET(0xD58F010)

namespace ThirdParty::Json::LitJson
{
	inline static constexpr unsigned int ExporterFunc_TypeDefinitionIndex = 41015;

	class ExporterFunc : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_EXPORTERFUNC__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_EXPORTERFUNC_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::IAsyncResult* BeginInvoke(::System::Object* E6305A864FEE47A4, ::ThirdParty::Json::LitJson::JsonWriter* B206610914361C19, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Object*, ::ThirdParty::Json::LitJson::JsonWriter*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_EXPORTERFUNC_BEGININVOKE_OFFSET))(this, E6305A864FEE47A4, B206610914361C19, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void Invoke(::System::Object* E6305A864FEE47A4, ::ThirdParty::Json::LitJson::JsonWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::ThirdParty::Json::LitJson::JsonWriter*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_EXPORTERFUNC_INVOKE_OFFSET))(this, E6305A864FEE47A4, B206610914361C19);
		}
	};
}
