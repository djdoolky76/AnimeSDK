#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json { class JsonSerializerSettings; }
namespace Newtonsoft::Json::Linq { class JObject; }
namespace Newtonsoft::Json::Linq { class JToken; }
namespace System { class String; }
namespace System { class Type; }

#define EF545665B4324D73_A2EDEF56662907B7_1_OFFSET UNITYSDK_OFFSET(0xAE11320)
#define EF545665B4324D73_B7251B1128DE0D5C_OFFSET UNITYSDK_OFFSET(0xAE0FE90)
#define EF545665B4324D73_BAAE168B3BC77F5C_OFFSET UNITYSDK_OFFSET(0xAE11110)
#define EF545665B4324D73_BE27EB3D1EB1DF15_OFFSET UNITYSDK_OFFSET(0xAE0FCF0)
#define EF545665B4324D73_EF63D12DF1D1F4F3_OFFSET UNITYSDK_OFFSET(0xAE10440)
#define EF545665B4324D73__CCTOR_OFFSET UNITYSDK_OFFSET(0xAE10000)

inline static constexpr unsigned int EF545665B4324D73_TypeDefinitionIndex = 5328;

class EF545665B4324D73 : public ::System::Object
{
public:
	static ::Newtonsoft::Json::JsonSerializerSettings** StaticGet_FC8F355A9E20D92C()
	{
		return (::Newtonsoft::Json::JsonSerializerSettings**)Il2CppClass::FromTypeDefinitionIndex(EF545665B4324D73_TypeDefinitionIndex)->GetStaticField(0xB4F0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EF545665B4324D73__CCTOR_OFFSET))();
	}

	static ::System::Void BE27EB3D1EB1DF15(::Newtonsoft::Json::Linq::JObject* F9EF1CDB5AE4F0DF)
	{
		return ((::System::Void(*)(::Newtonsoft::Json::Linq::JObject*))((::PBYTE)hIl2Cpp + EF545665B4324D73_BE27EB3D1EB1DF15_OFFSET))(F9EF1CDB5AE4F0DF);
	}

	static ::System::Void B7251B1128DE0D5C(::Newtonsoft::Json::Linq::JToken* AF861BD530DB4C30)
	{
		return ((::System::Void(*)(::Newtonsoft::Json::Linq::JToken*))((::PBYTE)hIl2Cpp + EF545665B4324D73_B7251B1128DE0D5C_OFFSET))(AF861BD530DB4C30);
	}

	static ::System::Void EF63D12DF1D1F4F3(::Newtonsoft::Json::Linq::JToken* BC540AF61DCC47B7)
	{
		return ((::System::Void(*)(::Newtonsoft::Json::Linq::JToken*))((::PBYTE)hIl2Cpp + EF545665B4324D73_EF63D12DF1D1F4F3_OFFSET))(BC540AF61DCC47B7);
	}

	static ::System::Object* A2EDEF56662907B7_1(::System::String* A218E90267692F4A, ::System::Type* F001312809ED3B48)
	{
		return ((::System::Object*(*)(::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + EF545665B4324D73_A2EDEF56662907B7_1_OFFSET))(A218E90267692F4A, F001312809ED3B48);
	}

	static ::System::Void BAAE168B3BC77F5C(::Newtonsoft::Json::Linq::JToken* A4C19CAA06F8B520)
	{
		return ((::System::Void(*)(::Newtonsoft::Json::Linq::JToken*))((::PBYTE)hIl2Cpp + EF545665B4324D73_BAAE168B3BC77F5C_OFFSET))(A4C19CAA06F8B520);
	}
};
