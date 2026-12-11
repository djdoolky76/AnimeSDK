#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/Serialization/DefaultContractResolver.h"
#include "unitysdk/Newtonsoft/Json/MemberSerialization.h"

namespace Newtonsoft::Json::Serialization { class JsonProperty; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Reflection { class MemberInfo; }

#define E770C9C93F8990B5_B56EE70EDEE22942_OFFSET UNITYSDK_OFFSET(0xD9A1D20)
#define E770C9C93F8990B5_EC654013B830FF4D_OFFSET UNITYSDK_OFFSET(0xD9A1970)
#define E770C9C93F8990B5__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A19A0)

inline static constexpr unsigned int E770C9C93F8990B5_TypeDefinitionIndex = 61121;

class E770C9C93F8990B5 : public ::Newtonsoft::Json::Serialization::DefaultContractResolver
{
public:
	::System::Collections::Generic::List_1<::System::Type*>* E2DAF17884D3A6A2; // 0x38
	::System::Collections::Generic::List_1<::System::Type*>* AE843FCCE764D017; // 0x40
	::System::Boolean B9E927BD992DAF28; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E770C9C93F8990B5__CTOR_OFFSET))(this);
	}

	::Newtonsoft::Json::Serialization::JsonProperty* EC654013B830FF4D(::System::Reflection::MemberInfo* E5FB7B2459A7C620, ::Newtonsoft::Json::MemberSerialization FB7DC04E5118E1CE)
	{
		return ((::Newtonsoft::Json::Serialization::JsonProperty*(*)(::PVOID, ::System::Reflection::MemberInfo*, ::Newtonsoft::Json::MemberSerialization))((::PBYTE)hIl2Cpp + E770C9C93F8990B5_EC654013B830FF4D_OFFSET))(this, E5FB7B2459A7C620, FB7DC04E5118E1CE);
	}

	::System::Collections::Generic::IList_1<::Newtonsoft::Json::Serialization::JsonProperty*>* B56EE70EDEE22942(::System::Type* F001312809ED3B48, ::Newtonsoft::Json::MemberSerialization FB7DC04E5118E1CE)
	{
		return ((::System::Collections::Generic::IList_1<::Newtonsoft::Json::Serialization::JsonProperty*>*(*)(::PVOID, ::System::Type*, ::Newtonsoft::Json::MemberSerialization))((::PBYTE)hIl2Cpp + E770C9C93F8990B5_B56EE70EDEE22942_OFFSET))(this, F001312809ED3B48, FB7DC04E5118E1CE);
	}
};
