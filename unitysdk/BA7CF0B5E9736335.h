#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/Serialization/DefaultContractResolver.h"
#include "unitysdk/Newtonsoft/Json/MemberSerialization.h"

namespace Newtonsoft::Json::Serialization { class JsonProperty; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Reflection { class MemberInfo; }

#define BA7CF0B5E9736335_B56EE70EDEE22942_OFFSET UNITYSDK_OFFSET(0x6230610)
#define BA7CF0B5E9736335_E16A7EC02F93F97F_OFFSET UNITYSDK_OFFSET(0x6230550)
#define BA7CF0B5E9736335_EC654013B830FF4D_OFFSET UNITYSDK_OFFSET(0x6230470)
#define BA7CF0B5E9736335_F8E490D19616F078_OFFSET UNITYSDK_OFFSET(0x6230C80)
#define BA7CF0B5E9736335__CTOR_OFFSET UNITYSDK_OFFSET(0x6230560)

inline static constexpr unsigned int BA7CF0B5E9736335_TypeDefinitionIndex = 26109;

class BA7CF0B5E9736335 : public ::Newtonsoft::Json::Serialization::DefaultContractResolver
{
public:
	::System::Boolean B9E927BD992DAF28; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA7CF0B5E9736335__CTOR_OFFSET))(this);
	}

	::Newtonsoft::Json::Serialization::JsonProperty* EC654013B830FF4D(::System::Reflection::MemberInfo* E5FB7B2459A7C620, ::Newtonsoft::Json::MemberSerialization FB7DC04E5118E1CE)
	{
		return ((::Newtonsoft::Json::Serialization::JsonProperty*(*)(::PVOID, ::System::Reflection::MemberInfo*, ::Newtonsoft::Json::MemberSerialization))((::PBYTE)hIl2Cpp + BA7CF0B5E9736335_EC654013B830FF4D_OFFSET))(this, E5FB7B2459A7C620, FB7DC04E5118E1CE);
	}

	::System::Collections::Generic::IList_1<::Newtonsoft::Json::Serialization::JsonProperty*>* E16A7EC02F93F97F(::System::Type* BB578268137759BE, ::Newtonsoft::Json::MemberSerialization E69A57FE9294A46A)
	{
		return ((::System::Collections::Generic::IList_1<::Newtonsoft::Json::Serialization::JsonProperty*>*(*)(::PVOID, ::System::Type*, ::Newtonsoft::Json::MemberSerialization))((::PBYTE)hIl2Cpp + BA7CF0B5E9736335_E16A7EC02F93F97F_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Collections::Generic::IList_1<::Newtonsoft::Json::Serialization::JsonProperty*>* B56EE70EDEE22942(::System::Type* F001312809ED3B48, ::Newtonsoft::Json::MemberSerialization FB7DC04E5118E1CE)
	{
		return ((::System::Collections::Generic::IList_1<::Newtonsoft::Json::Serialization::JsonProperty*>*(*)(::PVOID, ::System::Type*, ::Newtonsoft::Json::MemberSerialization))((::PBYTE)hIl2Cpp + BA7CF0B5E9736335_B56EE70EDEE22942_OFFSET))(this, F001312809ED3B48, FB7DC04E5118E1CE);
	}

	::Newtonsoft::Json::Serialization::JsonProperty* F8E490D19616F078(::System::Reflection::MemberInfo* BB578268137759BE, ::Newtonsoft::Json::MemberSerialization E69A57FE9294A46A)
	{
		return ((::Newtonsoft::Json::Serialization::JsonProperty*(*)(::PVOID, ::System::Reflection::MemberInfo*, ::Newtonsoft::Json::MemberSerialization))((::PBYTE)hIl2Cpp + BA7CF0B5E9736335_F8E490D19616F078_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}
};
