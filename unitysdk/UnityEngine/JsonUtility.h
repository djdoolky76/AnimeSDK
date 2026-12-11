#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }

#define UNITYENGINE_JSONUTILITY_FROMJSONINTERNAL_OFFSET UNITYSDK_OFFSET(0x150C7AC0)
#define UNITYENGINE_JSONUTILITY_FROMJSON_OFFSET UNITYSDK_OFFSET(0x150C79A0)
#define UNITYENGINE_JSONUTILITY_TOJSONINTERNAL_OFFSET UNITYSDK_OFFSET(0x150C7BC0)
#define UNITYENGINE_JSONUTILITY_TOJSON_1_OFFSET UNITYSDK_OFFSET(0x150C7AE0)
#define UNITYENGINE_JSONUTILITY_TOJSON_OFFSET UNITYSDK_OFFSET(0x150C7AD0)

namespace UnityEngine
{
	inline static constexpr unsigned int JsonUtility_TypeDefinitionIndex = 61617;

	class JsonUtility : public ::System::Object
	{
	public:
		static ::System::Object* FromJson(::System::String* A218E90267692F4A, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Object*(*)(::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_JSONUTILITY_FROMJSON_OFFSET))(A218E90267692F4A, F001312809ED3B48);
		}

		static ::System::String* ToJson(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::String*(*)(::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_JSONUTILITY_TOJSON_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::String* ToJson_1(::System::Object* E6305A864FEE47A4, ::System::Boolean AB662290BA9F85DB)
		{
			return ((::System::String*(*)(::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_JSONUTILITY_TOJSON_1_OFFSET))(E6305A864FEE47A4, AB662290BA9F85DB);
		}

		static ::System::Object* FromJsonInternal(::System::String* A218E90267692F4A, ::System::Object* B269E84566CF31D3, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Object*(*)(::System::String*, ::System::Object*, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_JSONUTILITY_FROMJSONINTERNAL_OFFSET))(A218E90267692F4A, B269E84566CF31D3, F001312809ED3B48);
		}

		static ::System::String* ToJsonInternal(::System::Object* E6305A864FEE47A4, ::System::Boolean AB662290BA9F85DB)
		{
			return ((::System::String*(*)(::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_JSONUTILITY_TOJSONINTERNAL_OFFSET))(E6305A864FEE47A4, AB662290BA9F85DB);
		}
	};
}
